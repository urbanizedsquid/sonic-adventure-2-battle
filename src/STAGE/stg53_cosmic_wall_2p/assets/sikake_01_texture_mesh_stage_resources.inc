#ifndef SIKAKE_01_TEXTURE_MESH_BOUND_RUNTIME
#define shared_sikake_01_texture_mesh_sikake_01_128_text stg53_sikake_01_128_name
#define green_forest_sikake_02_128_texture_name cosmic_wall_2p_stage_prop_models_sikake_02_128_texture_name
#define green_forest_sikake_03_64_texture_name cosmic_wall_2p_stage_prop_models_sikake_03_64_texture_name
#define shared_sikake_01_texture_mesh_texture_names stg53_sikake_01_texture_mesh_pointer_table
#define shared_chunk_scene_assets_chunk_models_1_polygon_commands shared_sikake_01_texture_mesh_signed_halfwords
#else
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

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg53D/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_trajectory_launcher_scene_root_model, &shared_trajectory_launcher_scene_child1_object)
#undef family_chunk_object_fields_0
};

#include "assets/stg53D/sikake_01_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

extern char cosmic_wall_2p_stage_prop_models_sikake_02_128_texture_name[14];
extern char cosmic_wall_2p_stage_prop_models_sikake_03_64_texture_name[13];

NJS_POINT3 cosmic_wall_2p_stage_prop_models_points_01[6] = {
ASSET_cosmic_wall_2p_stage_prop_models_points_01
};

NJS_VECTOR cosmic_wall_2p_stage_prop_models_vectors_01[6] = {
ASSET_cosmic_wall_2p_stage_prop_models_vectors_01
};

NJS_TEX cosmic_wall_2p_stage_prop_models_texcoords_01[8] = {
ASSET_cosmic_wall_2p_stage_prop_models_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_stage_prop_models_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_01_vertex_arrays.inc"
    { cosmic_wall_2p_stage_prop_models_01_vertex_arrays_fields_0(cosmic_wall_2p_stage_prop_models_points_01) },
    { cosmic_wall_2p_stage_prop_models_01_vertex_arrays_fields_1(cosmic_wall_2p_stage_prop_models_vectors_01) },
    { cosmic_wall_2p_stage_prop_models_01_vertex_arrays_fields_2(cosmic_wall_2p_stage_prop_models_texcoords_01) },
    { cosmic_wall_2p_stage_prop_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_stage_prop_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_stage_prop_models_ginja_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_2p_stage_prop_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_stage_prop_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_stage_prop_models_01_opaque_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_01_opaque_mesh_sets.inc"
    { cosmic_wall_2p_stage_prop_models_01_opaque_mesh_sets_fields_0(cosmic_wall_2p_stage_prop_models_ginja_materials_01, cosmic_wall_2p_stage_prop_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_stage_prop_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_01_model.inc"
    cosmic_wall_2p_stage_prop_models_01_model_fields_0(cosmic_wall_2p_stage_prop_models_01_vertex_arrays, NULL, cosmic_wall_2p_stage_prop_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_stage_prop_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_object_01.inc"
    cosmic_wall_2p_stage_prop_models_object_01_fields_0(&cosmic_wall_2p_stage_prop_models_01_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_stage_prop_models_points_02[6] = {
ASSET_cosmic_wall_2p_stage_prop_models_points_02
};

NJS_VECTOR cosmic_wall_2p_stage_prop_models_vectors_02[6] = {
ASSET_cosmic_wall_2p_stage_prop_models_vectors_02
};

NJS_TEX cosmic_wall_2p_stage_prop_models_texcoords_02[8] = {
ASSET_cosmic_wall_2p_stage_prop_models_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_stage_prop_models_02_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_02_vertex_arrays.inc"
    { cosmic_wall_2p_stage_prop_models_02_vertex_arrays_fields_0(cosmic_wall_2p_stage_prop_models_points_02) },
    { cosmic_wall_2p_stage_prop_models_02_vertex_arrays_fields_1(cosmic_wall_2p_stage_prop_models_vectors_02) },
    { cosmic_wall_2p_stage_prop_models_02_vertex_arrays_fields_2(cosmic_wall_2p_stage_prop_models_texcoords_02) },
    { cosmic_wall_2p_stage_prop_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_stage_prop_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_stage_prop_models_02_opaque_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_stage_prop_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_stage_prop_models_byte_stream_02
};

GJS_MESHSET cosmic_wall_2p_stage_prop_models_02_opaque_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_02_opaque_mesh_sets.inc"
    { cosmic_wall_2p_stage_prop_models_02_opaque_mesh_sets_fields_0(cosmic_wall_2p_stage_prop_models_02_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_stage_prop_models_byte_stream_02) },
};

GJS_MODEL cosmic_wall_2p_stage_prop_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_02_model.inc"
    cosmic_wall_2p_stage_prop_models_02_model_fields_0(cosmic_wall_2p_stage_prop_models_02_vertex_arrays, NULL, cosmic_wall_2p_stage_prop_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_stage_prop_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_object_02.inc"
    cosmic_wall_2p_stage_prop_models_object_02_fields_0(&cosmic_wall_2p_stage_prop_models_02_model, NULL, &cosmic_wall_2p_stage_prop_models_object_01)
};

NJS_POINT3 cosmic_wall_2p_stage_prop_models_points_03[36] = {
ASSET_cosmic_wall_2p_stage_prop_models_points_03
};

NJS_VECTOR cosmic_wall_2p_stage_prop_models_vectors_03[36] = {
ASSET_cosmic_wall_2p_stage_prop_models_vectors_03
};

NJS_TEX cosmic_wall_2p_stage_prop_models_texcoords_03[112] = {
ASSET_cosmic_wall_2p_stage_prop_models_texcoords_03
};

GJS_ARRAY cosmic_wall_2p_stage_prop_models_03_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_03_vertex_arrays.inc"
    { cosmic_wall_2p_stage_prop_models_03_vertex_arrays_fields_0(cosmic_wall_2p_stage_prop_models_points_03) },
    { cosmic_wall_2p_stage_prop_models_03_vertex_arrays_fields_1(cosmic_wall_2p_stage_prop_models_vectors_03) },
    { cosmic_wall_2p_stage_prop_models_03_vertex_arrays_fields_2(cosmic_wall_2p_stage_prop_models_texcoords_03) },
    { cosmic_wall_2p_stage_prop_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_stage_prop_models_ginja_materials_02[10] = {
ASSET_cosmic_wall_2p_stage_prop_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_stage_prop_models_ginja_materials_03[1] = {
ASSET_cosmic_wall_2p_stage_prop_models_ginja_materials_03
};

GJS_MATERIAL cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets_mesh_materials_02
};

Uint8 cosmic_wall_2p_stage_prop_models_byte_stream_03[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_stage_prop_models_byte_stream_03
};

Uint8 cosmic_wall_2p_stage_prop_models_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_stage_prop_models_byte_stream_04
};

Uint8 cosmic_wall_2p_stage_prop_models_byte_stream_05[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_stage_prop_models_byte_stream_05
};

GJS_MESHSET cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets[3] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets.inc"
    { cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets_fields_0(cosmic_wall_2p_stage_prop_models_ginja_materials_02, cosmic_wall_2p_stage_prop_models_byte_stream_03) },
    { cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets_fields_1(cosmic_wall_2p_stage_prop_models_ginja_materials_03, cosmic_wall_2p_stage_prop_models_byte_stream_04) },
    { cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets_fields_2(cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_stage_prop_models_byte_stream_05) },
};

GJS_MODEL cosmic_wall_2p_stage_prop_models_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_model_01.inc"
    cosmic_wall_2p_stage_prop_models_model_01_fields_0(cosmic_wall_2p_stage_prop_models_03_vertex_arrays, NULL, cosmic_wall_2p_stage_prop_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg53D/family_object_01.inc"
    family_object_01_fields_0(&cosmic_wall_2p_stage_prop_models_model_01, &cosmic_wall_2p_stage_prop_models_object_02, NULL)
};

NJS_TEXNAME cosmic_wall_2p_stage_prop_models_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_texture_names.inc"
    { cosmic_wall_2p_stage_prop_models_texture_names_fields_0(cosmic_wall_2p_stage_prop_models_sikake_02_128_texture_name) },
    { cosmic_wall_2p_stage_prop_models_texture_names_fields_1(cosmic_wall_2p_stage_prop_models_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg53D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(cosmic_wall_2p_stage_prop_models_texture_names)
};

NJS_MATERIAL cosmic_wall_2p_stage_prop_models_ninja_materials[1] = {
ASSET_cosmic_wall_2p_stage_prop_models_ninja_materials
};

Sint16 cosmic_wall_2p_stage_prop_models_mesh_sets_polygon_indices[42] = {
ASSET_cosmic_wall_2p_stage_prop_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_2p_stage_prop_models_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_mesh_sets.inc"
    { cosmic_wall_2p_stage_prop_models_mesh_sets_fields_0(cosmic_wall_2p_stage_prop_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_stage_prop_models_points_04[17] = {
ASSET_cosmic_wall_2p_stage_prop_models_points_04
};

NJS_VECTOR cosmic_wall_2p_stage_prop_models_vectors_04[17] = {
ASSET_cosmic_wall_2p_stage_prop_models_vectors_04
};

NJS_MODEL cosmic_wall_2p_stage_prop_models_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_model_02.inc"
    cosmic_wall_2p_stage_prop_models_model_02_fields_0(cosmic_wall_2p_stage_prop_models_points_04, cosmic_wall_2p_stage_prop_models_vectors_04, (NJS_MESHSET*)&cosmic_wall_2p_stage_prop_models_mesh_sets, cosmic_wall_2p_stage_prop_models_ninja_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg53D/family_object_02.inc"
    family_object_02_fields_0(&cosmic_wall_2p_stage_prop_models_model_02, NULL, NULL)
};

NJS_MKEY_F cosmic_wall_2p_stage_prop_models_float_keys_01[6] = {
ASSET_cosmic_wall_2p_stage_prop_models_float_keys_01
};

NJS_MKEY_A cosmic_wall_2p_stage_prop_models_angle_keys_01[4] = {
ASSET_cosmic_wall_2p_stage_prop_models_angle_keys_01
};

NJS_MKEY_F cosmic_wall_2p_stage_prop_models_float_keys_02[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_float_keys_02
};

NJS_MKEY_A cosmic_wall_2p_stage_prop_models_angle_keys_02[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_angle_keys_02
};

NJS_MKEY_F cosmic_wall_2p_stage_prop_models_float_keys_03[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_float_keys_03
};

NJS_MKEY_A cosmic_wall_2p_stage_prop_models_angle_keys_03[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_angle_keys_03
};

NJS_MKEY_F cosmic_wall_2p_stage_prop_models_float_keys_04[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_float_keys_04
};

NJS_MKEY_A cosmic_wall_2p_stage_prop_models_angle_keys_04[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_angle_keys_04
};

NJS_MKEY_F cosmic_wall_2p_stage_prop_models_float_keys_05[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_float_keys_05
};

NJS_MKEY_A cosmic_wall_2p_stage_prop_models_angle_keys_05[7] = {
ASSET_cosmic_wall_2p_stage_prop_models_angle_keys_05
};

NJS_MDATA2 cosmic_wall_2p_stage_prop_models_motion_tracks_01[9] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_motion_tracks_01.inc"
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_0(NULL, NULL) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_1(cosmic_wall_2p_stage_prop_models_float_keys_01, NULL) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_2(NULL, NULL) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_3(NULL, cosmic_wall_2p_stage_prop_models_angle_keys_01) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_4(NULL, NULL) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_5(cosmic_wall_2p_stage_prop_models_float_keys_02, cosmic_wall_2p_stage_prop_models_angle_keys_02) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_6(cosmic_wall_2p_stage_prop_models_float_keys_03, cosmic_wall_2p_stage_prop_models_angle_keys_03) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_7(cosmic_wall_2p_stage_prop_models_float_keys_04, cosmic_wall_2p_stage_prop_models_angle_keys_04) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_01_fields_8(cosmic_wall_2p_stage_prop_models_float_keys_05, cosmic_wall_2p_stage_prop_models_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg53D/family_motion_01.inc"
    family_motion_01_fields_0(cosmic_wall_2p_stage_prop_models_motion_tracks_01)
};

NJS_MKEY_F cosmic_wall_2p_stage_prop_models_float_keys_06[2] = {
ASSET_cosmic_wall_2p_stage_prop_models_float_keys_06
};

NJS_MKEY_F cosmic_wall_2p_stage_prop_models_float_keys_07[2] = {
ASSET_cosmic_wall_2p_stage_prop_models_float_keys_07
};

NJS_MDATA2 cosmic_wall_2p_stage_prop_models_motion_tracks_02[3] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_motion_tracks_02.inc"
    { cosmic_wall_2p_stage_prop_models_motion_tracks_02_fields_0(NULL, NULL) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_02_fields_1(cosmic_wall_2p_stage_prop_models_float_keys_06, NULL) },
    { cosmic_wall_2p_stage_prop_models_motion_tracks_02_fields_2(cosmic_wall_2p_stage_prop_models_float_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg53D/family_motion_02.inc"
    family_motion_02_fields_0(cosmic_wall_2p_stage_prop_models_motion_tracks_02)
};

Float trajectory_launcher_child_travel_limit_y =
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
Float trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;
Float trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;
Float trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;
Float trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_stage_prop_models_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *cosmic_wall_2p_stage_prop_models_texture_list_table[5] = {
#include "assets/stg53D/cosmic_wall_2p_stage_prop_models_texture_list_table.inc"
    cosmic_wall_2p_stage_prop_models_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &cosmic_wall_2p_stage_prop_models_texture_list, &al_fast_animated_particle_textures),
};
#endif
