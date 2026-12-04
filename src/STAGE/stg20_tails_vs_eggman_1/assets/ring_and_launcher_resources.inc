#include "assets/stg20D/ring_and_chunk_prop_resources.inc"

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







char eggman_tails_sikake_01_128_label_8[14] __attribute__((aligned(32))) = "sikake_01_128";

char eggman_tails_sikake_02_128_label_5[14] __attribute__((aligned(4))) = "sikake_02_128";

char eggman_tails_sikake_03_64_label[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME eggman_tails_ring_and_chunk_prop_resources_texture_names[3] = {
#include "assets/stg20D/eggman_tails_ring_and_chunk_prop_resources_texture_names.inc"
    { eggman_tails_ring_and_chunk_prop_resources_texture_names_fields_0(eggman_tails_sikake_01_128_label_8) },
    { eggman_tails_ring_and_chunk_prop_resources_texture_names_fields_1(eggman_tails_sikake_02_128_label_5) },
    { eggman_tails_ring_and_chunk_prop_resources_texture_names_fields_2(eggman_tails_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg20D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(eggman_tails_ring_and_chunk_prop_resources_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};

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

#include "assets/stg20D/launcher_controls_and_roots.inc"






extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg20D/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_trajectory_launcher_scene_root_model, &shared_trajectory_launcher_scene_child1_object, NULL)
};

NJS_POINT3 eggman_tails_launcher_controls_and_roots_points[6] = {
ASSET_eggman_tails_launcher_controls_and_roots_points
};

NJS_VECTOR eggman_tails_launcher_controls_and_roots_vectors[6] = {
ASSET_eggman_tails_launcher_controls_and_roots_vectors
};

NJS_TEX eggman_tails_launcher_controls_and_roots_textures[8] = {
ASSET_eggman_tails_launcher_controls_and_roots_textures
};

GJS_ARRAY eggman_tails_launcher_geometry_and_motions_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_launcher/geometry_and_motions_geometry_object_1_model_vertex_arrays.inc"
    geometry_and_motions_geometry_object_1_model_vertex_arrays_fields_0(eggman_tails_launcher_controls_and_roots_points, eggman_tails_launcher_controls_and_roots_vectors, eggman_tails_launcher_controls_and_roots_textures),
};

GJS_MATERIAL eggman_tails_launcher_controls_and_roots_geometry_materials[10] = {
ASSET_eggman_tails_launcher_controls_and_roots_geometry_materials
};
