#include "assets/stg46D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_POINT3 family_01_child_sibling_positions[6];
extern NJS_VECTOR shared_model_resources_vectors_copy_1[6];
extern NJS_TEX family_01_child_sibling_texcoords[8];
extern GJS_ARRAY family_01_child_sibling_vertex_arrays[4];
extern GJS_MATERIAL family_01_child_sibling_mesh_material_00[10];
extern Uint8 family_01_child_sibling_mesh_display_list_00[64];
extern GJS_MESHSET family_01_child_sibling_mesh_sets[1];
extern GJS_MODEL family_01_child_sibling_ginja_model;
extern GJS_OBJECT family_01_child_sibling_object;
extern NJS_POINT3 family_01_child_positions[6];
extern NJS_VECTOR shared_model_resources_vectors_copy_2[6];
extern NJS_TEX family_01_child_texcoords[8];
extern GJS_ARRAY family_01_child_vertex_arrays[4];
extern GJS_MATERIAL shared_stage_prop_models_ginja_materials_1[10];
extern Uint8 family_01_child_mesh_display_list_00[64];
extern GJS_MESHSET family_01_child_mesh_sets[1];
extern GJS_MODEL family_01_child_ginja_model;
extern GJS_OBJECT family_01_child_object;
extern NJS_POINT3 family_01_root_positions[36];
extern NJS_VECTOR family_01_root_normals[36];
extern NJS_TEX family_01_root_texcoords[112];
extern GJS_ARRAY family_01_root_vertex_arrays[4];
extern GJS_MATERIAL family_01_root_mesh_material_00[10];
extern GJS_MATERIAL family_01_root_mesh_material_01[1];
extern GJS_MATERIAL shared_stage_prop_models_ginja_materials_2[1];
extern Uint8 family_01_root_mesh_display_list_00[256];
extern Uint8 family_01_root_mesh_display_list_01[96];
extern Uint8 family_01_root_mesh_display_list_02[192];
extern GJS_MESHSET family_01_root_mesh_sets[3];
extern GJS_MODEL family_01_root_ginja_model;

NJS_POINT3 family_01_child_sibling_positions[6] = {
ASSET_shared_model_resources_points_copy_1
};

NJS_VECTOR shared_model_resources_vectors_copy_1[6] = {
ASSET_shared_model_resources_vectors_copy_1
};

NJS_TEX family_01_child_sibling_texcoords[8] = {
ASSET_shared_model_resources_texcoords_copy_1
};

GJS_ARRAY family_01_child_sibling_vertex_arrays[4] = {
#include "assets/stg46D/shared_model_resources_vertex_arrays_copy_1.inc"
    { shared_model_resources_vertex_arrays_copy_1_fields_0(family_01_child_sibling_positions) },
    { shared_model_resources_vertex_arrays_copy_1_fields_1(shared_model_resources_vectors_copy_1) },
    { shared_model_resources_vertex_arrays_copy_1_fields_2(family_01_child_sibling_texcoords) },
    { shared_model_resources_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL family_01_child_sibling_mesh_material_00[10] = {
ASSET_shared_model_resources_ginja_materials_copy_1
};

Uint8 family_01_child_sibling_mesh_display_list_00[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_41
};

GJS_MESHSET family_01_child_sibling_mesh_sets[1] = {
#include "assets/stg46D/shared_model_resources_mesh_sets_copy_1.inc"
    { shared_model_resources_mesh_sets_copy_1_fields_0(family_01_child_sibling_mesh_material_00, family_01_child_sibling_mesh_display_list_00) },
};

GJS_MODEL family_01_child_sibling_ginja_model = {
#include "assets/stg46D/shared_model_resources_ginja_models_copy_1.inc"
    shared_model_resources_ginja_models_copy_1_fields_0(family_01_child_sibling_vertex_arrays, NULL, family_01_child_sibling_mesh_sets, NULL)
};

GJS_OBJECT family_01_child_sibling_object = {
#include "assets/stg46D/shared_model_resources_ginja_objects_copy_1.inc"
    shared_model_resources_ginja_objects_copy_1_fields_0(&family_01_child_sibling_ginja_model, NULL, NULL)
};

NJS_POINT3 family_01_child_positions[6] = {
ASSET_shared_model_resources_points_copy_2
};

NJS_VECTOR shared_model_resources_vectors_copy_2[6] = {
ASSET_shared_model_resources_vectors_copy_2
};

NJS_TEX family_01_child_texcoords[8] = {
ASSET_shared_model_resources_texcoords_copy_2
};

GJS_ARRAY family_01_child_vertex_arrays[4] = {
#include "assets/stg46D/shared_model_resources_vertex_arrays_copy_2.inc"
    { shared_model_resources_vertex_arrays_copy_2_fields_0(family_01_child_positions) },
    { shared_model_resources_vertex_arrays_copy_2_fields_1(shared_model_resources_vectors_copy_2) },
    { shared_model_resources_vertex_arrays_copy_2_fields_2(family_01_child_texcoords) },
    { shared_model_resources_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_stage_prop_models_ginja_materials_1[10] = {
ASSET_shared_stage_prop_models_ginja_materials_1
};

Uint8 family_01_child_mesh_display_list_00[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_42
};

GJS_MESHSET family_01_child_mesh_sets[1] = {
#include "assets/stg46D/shared_model_resources_mesh_sets_copy_2.inc"
    { shared_model_resources_mesh_sets_copy_2_fields_0(shared_stage_prop_models_ginja_materials_1, family_01_child_mesh_display_list_00) },
};

GJS_MODEL family_01_child_ginja_model = {
#include "assets/stg46D/shared_model_resources_ginja_models_copy_2.inc"
    shared_model_resources_ginja_models_copy_2_fields_0(family_01_child_vertex_arrays, NULL, family_01_child_mesh_sets, NULL)
};

GJS_OBJECT family_01_child_object = {
#include "assets/stg46D/shared_model_resources_ginja_objects_copy_2.inc"
    shared_model_resources_ginja_objects_copy_2_fields_0(&family_01_child_ginja_model, NULL, &family_01_child_sibling_object)
};

NJS_POINT3 family_01_root_positions[36] = {
ASSET_shared_model_resources_points_copy_3
};

NJS_VECTOR family_01_root_normals[36] = {
ASSET_shared_model_resources_vectors_copy_3
};

NJS_TEX family_01_root_texcoords[112] = {
ASSET_shared_model_resources_texcoords_copy_3
};

GJS_ARRAY family_01_root_vertex_arrays[4] = {
#include "assets/stg46D/shared_model_resources_vertex_arrays_copy_3.inc"
    { shared_model_resources_vertex_arrays_copy_3_fields_0(family_01_root_positions) },
    { shared_model_resources_vertex_arrays_copy_3_fields_1(family_01_root_normals) },
    { shared_model_resources_vertex_arrays_copy_3_fields_2(family_01_root_texcoords) },
    { shared_model_resources_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL family_01_root_mesh_material_00[10] = {
ASSET_shared_model_resources_ginja_materials_copy_2
};

GJS_MATERIAL family_01_root_mesh_material_01[1] = {
ASSET_shared_model_resources_ginja_materials_copy_3
};

GJS_MATERIAL shared_stage_prop_models_ginja_materials_2[1] = {
ASSET_shared_stage_prop_models_ginja_materials_2
};

Uint8 family_01_root_mesh_display_list_00[256] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_43
};

Uint8 family_01_root_mesh_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_44
};

Uint8 family_01_root_mesh_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_45
};

GJS_MESHSET family_01_root_mesh_sets[3] = {
#include "assets/stg46D/shared_model_resources_mesh_sets_copy_3.inc"
    { shared_model_resources_mesh_sets_copy_3_fields_0(family_01_root_mesh_material_00, family_01_root_mesh_display_list_00) },
    { shared_model_resources_mesh_sets_copy_3_fields_1(family_01_root_mesh_material_01, family_01_root_mesh_display_list_01) },
    { shared_model_resources_mesh_sets_copy_3_fields_2(shared_stage_prop_models_ginja_materials_2, family_01_root_mesh_display_list_02) },
};

GJS_MODEL family_01_root_ginja_model = {
#include "assets/stg46D/shared_model_resources_ginja_models_copy_3.inc"
    shared_model_resources_ginja_models_copy_3_fields_0(family_01_root_vertex_arrays, NULL, family_01_root_mesh_sets, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST dry_lagoon_2p_sine_particle_and_flare_texture_list;
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg46D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME dry_lagoon_2p_model_texture_names[2] = {
#include "assets/stg46D/dry_lagoon_2p_model_texture_names.inc"
    { dry_lagoon_2p_model_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { dry_lagoon_2p_model_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg46D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(dry_lagoon_2p_model_texture_names)
};

NJS_MATERIAL dry_lagoon_2p_model_materials[1] = {
ASSET_dry_lagoon_2p_model_materials
};

Sint16 dry_lagoon_2p_model_model_mesh_sets_polygon_indices[42] = {
ASSET_dry_lagoon_2p_model_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 dry_lagoon_2p_model_model_mesh_sets[1] = {
#include "assets/stg46D/dry_lagoon_2p_model_model_mesh_sets.inc"
    { dry_lagoon_2p_model_model_mesh_sets_fields_0(dry_lagoon_2p_model_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_2p_model_positions[17] = {
ASSET_dry_lagoon_2p_model_positions
};

NJS_VECTOR dry_lagoon_2p_model_normals[17] = {
ASSET_dry_lagoon_2p_model_normals
};

NJS_MODEL dry_lagoon_2p_model_model = {
#include "assets/stg46D/dry_lagoon_2p_model_model.inc"
    dry_lagoon_2p_model_model_fields_0(dry_lagoon_2p_model_positions, dry_lagoon_2p_model_normals, (NJS_MESHSET*)&dry_lagoon_2p_model_model_mesh_sets, dry_lagoon_2p_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg46D/family_object_02.inc"
    family_object_02_fields_0(&dry_lagoon_2p_model_model, NULL, NULL)
};

NJS_MKEY_F dry_lagoon_2p_model_vector_keys_01[6] = {
ASSET_dry_lagoon_2p_model_vector_keys_01
};

NJS_MKEY_A dry_lagoon_2p_model_angle_keys_01[4] = {
ASSET_dry_lagoon_2p_model_angle_keys_01
};

NJS_MKEY_F dry_lagoon_2p_model_vector_keys_02[7] = {
ASSET_dry_lagoon_2p_model_vector_keys_02
};

NJS_MKEY_A dry_lagoon_2p_model_angle_keys_02[7] = {
ASSET_dry_lagoon_2p_model_angle_keys_02
};

NJS_MKEY_F dry_lagoon_2p_model_vector_keys_03[7] = {
ASSET_dry_lagoon_2p_model_vector_keys_03
};

NJS_MKEY_A dry_lagoon_2p_model_angle_keys_03[7] = {
ASSET_dry_lagoon_2p_model_angle_keys_03
};

NJS_MKEY_F dry_lagoon_2p_model_vector_keys_04[7] = {
ASSET_dry_lagoon_2p_model_vector_keys_04
};

NJS_MKEY_A dry_lagoon_2p_model_angle_keys_04[7] = {
ASSET_dry_lagoon_2p_model_angle_keys_04
};

NJS_MKEY_F dry_lagoon_2p_model_vector_keys_05[7] = {
ASSET_dry_lagoon_2p_model_vector_keys_05
};

NJS_MKEY_A dry_lagoon_2p_model_angle_keys_05[7] = {
ASSET_dry_lagoon_2p_model_angle_keys_05
};

NJS_MDATA2 dry_lagoon_2p_model_motion_tracks_01[9] = {
#include "assets/stg46D/dry_lagoon_2p_model_motion_tracks_01.inc"
    { dry_lagoon_2p_model_motion_tracks_01_fields_0(NULL, NULL) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_1(dry_lagoon_2p_model_vector_keys_01, NULL) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_2(NULL, NULL) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_3(NULL, dry_lagoon_2p_model_angle_keys_01) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_4(NULL, NULL) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_5(dry_lagoon_2p_model_vector_keys_02, dry_lagoon_2p_model_angle_keys_02) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_6(dry_lagoon_2p_model_vector_keys_03, dry_lagoon_2p_model_angle_keys_03) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_7(dry_lagoon_2p_model_vector_keys_04, dry_lagoon_2p_model_angle_keys_04) },
    { dry_lagoon_2p_model_motion_tracks_01_fields_8(dry_lagoon_2p_model_vector_keys_05, dry_lagoon_2p_model_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg46D/family_motion_01.inc"
    family_motion_01_fields_0(dry_lagoon_2p_model_motion_tracks_01)
};

NJS_MKEY_F dry_lagoon_2p_model_vector_keys_06[2] = {
ASSET_dry_lagoon_2p_model_vector_keys_06
};

NJS_MKEY_F dry_lagoon_2p_model_vector_keys_07[2] = {
ASSET_dry_lagoon_2p_model_vector_keys_07
};

NJS_MDATA2 dry_lagoon_2p_model_motion_tracks_02[3] = {
#include "assets/stg46D/dry_lagoon_2p_model_motion_tracks_02.inc"
    { dry_lagoon_2p_model_motion_tracks_02_fields_0(NULL, NULL) },
    { dry_lagoon_2p_model_motion_tracks_02_fields_1(dry_lagoon_2p_model_vector_keys_06, NULL) },
    { dry_lagoon_2p_model_motion_tracks_02_fields_2(dry_lagoon_2p_model_vector_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg46D/family_motion_02.inc"
    family_motion_02_fields_0(dry_lagoon_2p_model_motion_tracks_02)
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

NJS_TEXLIST *dry_lagoon_2p_model_texture_list_table[5] = {
#include "assets/stg46D/dry_lagoon_2p_model_texture_list_table.inc"
    dry_lagoon_2p_model_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &dry_lagoon_2p_sine_particle_and_flare_texture_list, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
