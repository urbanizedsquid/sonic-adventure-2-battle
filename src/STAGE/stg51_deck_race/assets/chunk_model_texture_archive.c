#include "assets/stg51D/chunk_model_texture_archive.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"







char short_deck_2p_chunk_model_texture_archive_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char short_deck_2p_chunk_model_texture_archive_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char short_deck_2p_chunk_model_texture_archive_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME short_deck_2p_chunk_model_texture_archive_texture_names[3] = {
#include "assets/stg51D/short_deck_2p_chunk_model_texture_archive_texture_names.inc"
    { short_deck_2p_chunk_model_texture_archive_texture_names_fields_0(short_deck_2p_chunk_model_texture_archive_sikake_01_128_name) },
    { short_deck_2p_chunk_model_texture_archive_texture_names_fields_1(short_deck_2p_chunk_model_texture_archive_sikake_02_128_name) },
    { short_deck_2p_chunk_model_texture_archive_texture_names_fields_2(short_deck_2p_chunk_model_texture_archive_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg51D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(short_deck_2p_chunk_model_texture_archive_texture_names)
};

Sint16 short_deck_2p_sdk_scene_01_model_polygons[326] = {
ASSET_short_deck_2p_sdk_scene_01_model_polygons
};

#include "assets/stg51D/chunk_model_texture_archive_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream31 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);

typedef struct CnkNormalStream33 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_01_model;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_01;
extern Sint16 short_deck_2p_sdk_scene_02_model_polygon_commands[318];
extern CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_02_model;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_02;
extern Sint16 short_deck_2p_sdk_scene_03_model_polygon_commands[312];
extern CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_03_model;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_03;
extern Sint16 short_deck_2p_sdk_scene_04_model_polygon_commands[314];
extern CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_04_model;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_04;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_05;
extern Sint16 short_deck_2p_sdk_scene_06_model_polygon_commands[216];
extern CnkNormalStream26 short_deck_2p_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_06_model;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_06;
extern Sint16 short_deck_2p_sdk_scene_07_model_polygon_commands[80];
extern CnkNormalStream8 short_deck_2p_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_07_model;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_07;
extern Sint16 short_deck_2p_sdk_scene_08_model_polygon_commands[204];
extern CnkNormalStream17 short_deck_2p_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_08_model;
extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_08;
extern Sint16 short_deck_2p_sdk_scene_model_polygon_commands[364];
extern CnkNormalStream33 short_deck_2p_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_model;
extern Sint16 short_deck_2p_sdk_scene_01_model_polygons[326];

CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_01 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_01_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_01_model.inc"
    short_deck_2p_sdk_scene_01_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_01, short_deck_2p_sdk_scene_01_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_01 = {
#include "assets/stg51D/short_deck_2p_sdk_scene_object_01.inc"
    short_deck_2p_sdk_scene_object_01_fields_0(&short_deck_2p_sdk_scene_01_model, NULL, NULL)
};

Sint16 short_deck_2p_sdk_scene_02_model_polygon_commands[318] = {
ASSET_short_deck_2p_sdk_scene_02_model_polygon_commands
};

CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_02 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_02_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_02_model.inc"
    short_deck_2p_sdk_scene_02_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_02, short_deck_2p_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_02 = {
#include "assets/stg51D/short_deck_2p_sdk_scene_object_02.inc"
    short_deck_2p_sdk_scene_object_02_fields_0(&short_deck_2p_sdk_scene_02_model, NULL, &short_deck_2p_sdk_scene_object_01)
};

Sint16 short_deck_2p_sdk_scene_03_model_polygon_commands[312] = {
ASSET_short_deck_2p_sdk_scene_03_model_polygon_commands
};

CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_03 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_03_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_03_model.inc"
    short_deck_2p_sdk_scene_03_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_03, short_deck_2p_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_03 = {
#include "assets/stg51D/short_deck_2p_sdk_scene_object_03.inc"
    short_deck_2p_sdk_scene_object_03_fields_0(&short_deck_2p_sdk_scene_03_model, NULL, &short_deck_2p_sdk_scene_object_02)
};

Sint16 short_deck_2p_sdk_scene_04_model_polygon_commands[314] = {
ASSET_short_deck_2p_sdk_scene_04_model_polygon_commands
};

CnkNormalStream31 short_deck_2p_sdk_scene_vertex_commands_04 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_04_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_04_model.inc"
    short_deck_2p_sdk_scene_04_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_04, short_deck_2p_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_04 = {
#include "assets/stg51D/short_deck_2p_sdk_scene_object_04.inc"
    short_deck_2p_sdk_scene_object_04_fields_0(&short_deck_2p_sdk_scene_04_model, NULL, &short_deck_2p_sdk_scene_object_03)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_05 = {
ASSET_short_deck_2p_sdk_scene_object_05
};

Sint16 short_deck_2p_sdk_scene_06_model_polygon_commands[216] = {
ASSET_short_deck_2p_sdk_scene_06_model_polygon_commands
};

CnkNormalStream26 short_deck_2p_sdk_scene_vertex_commands_05 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_06_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_06_model.inc"
    short_deck_2p_sdk_scene_06_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_05, short_deck_2p_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_06 = {
#include "assets/stg51D/short_deck_2p_sdk_scene_object_06.inc"
    short_deck_2p_sdk_scene_object_06_fields_0(&short_deck_2p_sdk_scene_06_model, &short_deck_2p_sdk_scene_object_05, NULL)
};

Sint16 short_deck_2p_sdk_scene_07_model_polygon_commands[80] = {
ASSET_short_deck_2p_sdk_scene_07_model_polygon_commands
};

CnkNormalStream8 short_deck_2p_sdk_scene_vertex_commands_06 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_07_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_07_model.inc"
    short_deck_2p_sdk_scene_07_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_06, short_deck_2p_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_07 = {
#include "assets/stg51D/short_deck_2p_sdk_scene_object_07.inc"
    short_deck_2p_sdk_scene_object_07_fields_0(&short_deck_2p_sdk_scene_07_model, &short_deck_2p_sdk_scene_object_06, &short_deck_2p_sdk_scene_object_04)
};

Sint16 short_deck_2p_sdk_scene_08_model_polygon_commands[204] = {
ASSET_short_deck_2p_sdk_scene_08_model_polygon_commands
};

CnkNormalStream17 short_deck_2p_sdk_scene_vertex_commands_07 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_08_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_08_model.inc"
    short_deck_2p_sdk_scene_08_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_07, short_deck_2p_sdk_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_08 = {
#include "assets/stg51D/short_deck_2p_sdk_scene_object_08.inc"
    short_deck_2p_sdk_scene_object_08_fields_0(&short_deck_2p_sdk_scene_08_model, NULL, &short_deck_2p_sdk_scene_object_07)
};

Sint16 short_deck_2p_sdk_scene_model_polygon_commands[364] = {
ASSET_short_deck_2p_sdk_scene_model_polygon_commands
};

CnkNormalStream33 short_deck_2p_sdk_scene_vertex_commands_08 = {
ASSET_short_deck_2p_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL short_deck_2p_sdk_scene_model = {
#include "assets/stg51D/short_deck_2p_sdk_scene_model.inc"
    short_deck_2p_sdk_scene_model_fields_0((Sint32*)&short_deck_2p_sdk_scene_vertex_commands_08, short_deck_2p_sdk_scene_model_polygon_commands)
};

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





extern NJS_CNK_OBJECT short_deck_2p_sdk_scene_object_08;
extern NJS_CNK_MODEL short_deck_2p_sdk_scene_model;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg51D/family_chunk_object.inc"
    family_chunk_object_fields_0(&short_deck_2p_sdk_scene_model, &short_deck_2p_sdk_scene_object_08, NULL)
};

#include "assets/stg51D/model_resources_motion_channels.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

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





extern NJS_TEXLIST family_texture_list_01;
extern GJS_OBJECT family_01_child_object;
extern GJS_MODEL family_01_root_ginja_model;
extern NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_01;
extern char short_deck_2p_chunk_model_texture_archive_sikake_02_128_name[14];
extern char short_deck_2p_chunk_model_texture_archive_sikake_03_64_name[13];
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg51D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME short_deck_2p_model_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_model_texture_names.inc"
    { short_deck_2p_model_texture_names_fields_0(short_deck_2p_chunk_model_texture_archive_sikake_02_128_name) },
    { short_deck_2p_model_texture_names_fields_1(short_deck_2p_chunk_model_texture_archive_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg51D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(short_deck_2p_model_texture_names)
};

NJS_MATERIAL short_deck_2p_model_materials[1] = {
ASSET_short_deck_2p_model_materials
};

Sint16 short_deck_2p_model_mesh_sets_polygon_indices[42] = {
ASSET_short_deck_2p_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_model_mesh_sets.inc"
    { short_deck_2p_model_mesh_sets_fields_0(short_deck_2p_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_model_positions[17] = {
ASSET_short_deck_2p_model_positions
};

NJS_VECTOR short_deck_2p_model_normals[17] = {
ASSET_short_deck_2p_model_normals
};

NJS_MODEL short_deck_2p_model_model = {
#include "assets/stg51D/short_deck_2p_model_model.inc"
    short_deck_2p_model_model_fields_0(short_deck_2p_model_positions, short_deck_2p_model_normals, (NJS_MESHSET*)&short_deck_2p_model_mesh_sets, short_deck_2p_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg51D/family_object_02.inc"
    family_object_02_fields_0(&short_deck_2p_model_model, NULL, NULL)
};

NJS_MKEY_F short_deck_2p_model_vector_keys_01[6] = {
ASSET_short_deck_2p_model_vector_keys_01
};

NJS_MKEY_A short_deck_2p_model_angle_keys_01[4] = {
ASSET_short_deck_2p_model_angle_keys_01
};

NJS_MKEY_F short_deck_2p_model_vector_keys_02[7] = {
ASSET_short_deck_2p_model_vector_keys_02
};

NJS_MKEY_A short_deck_2p_model_angle_keys_02[7] = {
ASSET_short_deck_2p_model_angle_keys_02
};

NJS_MKEY_F short_deck_2p_model_vector_keys_03[7] = {
ASSET_short_deck_2p_model_vector_keys_03
};

NJS_MKEY_A short_deck_2p_model_angle_keys_03[7] = {
ASSET_short_deck_2p_model_angle_keys_03
};

NJS_MKEY_F short_deck_2p_model_vector_keys_04[7] = {
ASSET_short_deck_2p_model_vector_keys_04
};

NJS_MKEY_A short_deck_2p_model_angle_keys_04[7] = {
ASSET_short_deck_2p_model_angle_keys_04
};

NJS_MKEY_F short_deck_2p_model_vector_keys_05[7] = {
ASSET_short_deck_2p_model_vector_keys_05
};

NJS_MKEY_A short_deck_2p_model_angle_keys_05[7] = {
ASSET_short_deck_2p_model_angle_keys_05
};

NJS_MDATA2 short_deck_2p_model_motion_tracks_01[9] = {
#include "assets/stg51D/short_deck_2p_model_motion_tracks_01.inc"
    { short_deck_2p_model_motion_tracks_01_fields_0(NULL, NULL) },
    { short_deck_2p_model_motion_tracks_01_fields_1(short_deck_2p_model_vector_keys_01, NULL) },
    { short_deck_2p_model_motion_tracks_01_fields_2(NULL, NULL) },
    { short_deck_2p_model_motion_tracks_01_fields_3(NULL, short_deck_2p_model_angle_keys_01) },
    { short_deck_2p_model_motion_tracks_01_fields_4(NULL, NULL) },
    { short_deck_2p_model_motion_tracks_01_fields_5(short_deck_2p_model_vector_keys_02, short_deck_2p_model_angle_keys_02) },
    { short_deck_2p_model_motion_tracks_01_fields_6(short_deck_2p_model_vector_keys_03, short_deck_2p_model_angle_keys_03) },
    { short_deck_2p_model_motion_tracks_01_fields_7(short_deck_2p_model_vector_keys_04, short_deck_2p_model_angle_keys_04) },
    { short_deck_2p_model_motion_tracks_01_fields_8(short_deck_2p_model_vector_keys_05, short_deck_2p_model_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg51D/family_motion_01.inc"
    family_motion_01_fields_0(short_deck_2p_model_motion_tracks_01)
};

NJS_MKEY_F short_deck_2p_model_vector_keys_06[2] = {
ASSET_short_deck_2p_model_vector_keys_06
};

NJS_MKEY_F short_deck_2p_model_vector_keys_07[2] = {
ASSET_short_deck_2p_model_vector_keys_07
};

NJS_MDATA2 short_deck_2p_model_motion_tracks_02[3] = {
#include "assets/stg51D/short_deck_2p_model_motion_tracks_02.inc"
    { short_deck_2p_model_motion_tracks_02_fields_0(NULL, NULL) },
    { short_deck_2p_model_motion_tracks_02_fields_1(short_deck_2p_model_vector_keys_06, NULL) },
    { short_deck_2p_model_motion_tracks_02_fields_2(short_deck_2p_model_vector_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg51D/family_motion_02.inc"
    family_motion_02_fields_0(short_deck_2p_model_motion_tracks_02)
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

NJS_TEXLIST *short_deck_2p_model_texture_list_table_02[5] = {
#include "assets/stg51D/short_deck_2p_model_texture_list_table_02.inc"
    short_deck_2p_model_texture_list_table_02_fields_0(&family_texture_list_01, &family_texture_list_02, &short_deck_2p_sine_particle_styles_texture_list_01, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
