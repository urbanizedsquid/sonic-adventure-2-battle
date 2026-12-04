/** The trajectory launcher and its stage's model and motion data. */

#include "assets/stg10D/sikake_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"

char metal_harbor_sikake_01_128_label_6[14] __attribute__((aligned(32))) = "sikake_01_128";

char metal_harbor_sikake_02_128_label_5[14] __attribute__((aligned(4))) = "sikake_02_128";

char metal_harbor_sikake_03_64_label_3[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME metal_harbor_sikake_texture_mesh_texture_names[3] = {
#include "assets/stg10D/metal_harbor_sikake_texture_mesh_texture_names.inc"
    { metal_harbor_sikake_texture_mesh_texture_names_fields_0(metal_harbor_sikake_01_128_label_6) },
    { metal_harbor_sikake_texture_mesh_texture_names_fields_1(metal_harbor_sikake_02_128_label_5) },
    { metal_harbor_sikake_texture_mesh_texture_names_fields_2(metal_harbor_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg10D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(metal_harbor_sikake_texture_mesh_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};

#include "assets/stg10D/sikake_texture_mesh_polygon_streams.inc"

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
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_1.inc"
    shared_trajectory_launcher_model_chunk_models_copy_1_fields_0((Sint32*)&shared_trajectory_launcher_scene_child6_vertex_commands, shared_sikake_01_texture_mesh_signed_halfwords)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child6_object = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_objects_copy_1.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_1_fields_0(&shared_trajectory_launcher_scene_child6_model, NULL, NULL)
};

Sint16 shared_trajectory_launcher_scene_child5_polygon_list[318] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_1
};

CnkNormalStream31 shared_trajectory_launcher_scene_child5_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_2
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child5_model = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_2.inc"
    shared_trajectory_launcher_model_chunk_models_copy_2_fields_0((Sint32*)&shared_trajectory_launcher_scene_child5_vertex_commands, shared_trajectory_launcher_scene_child5_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child5_object = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_objects_copy_2.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_2_fields_0(&shared_trajectory_launcher_scene_child5_model, NULL, &shared_trajectory_launcher_scene_child6_object)
};

Sint16 shared_trajectory_launcher_scene_child4_polygon_list[312] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_2
};

CnkNormalStream31 shared_trajectory_launcher_scene_child4_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_3
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child4_model = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_3.inc"
    shared_trajectory_launcher_model_chunk_models_copy_3_fields_0((Sint32*)&shared_trajectory_launcher_scene_child4_vertex_commands, shared_trajectory_launcher_scene_child4_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child4_object = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_objects_copy_3.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_3_fields_0(&shared_trajectory_launcher_scene_child4_model, NULL, &shared_trajectory_launcher_scene_child5_object)
};

Sint16 shared_trajectory_launcher_scene_child3_polygon_list[314] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_3
};

CnkNormalStream31 shared_trajectory_launcher_scene_child3_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_4
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child3_model = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_4.inc"
    shared_trajectory_launcher_model_chunk_models_copy_4_fields_0((Sint32*)&shared_trajectory_launcher_scene_child3_vertex_commands, shared_trajectory_launcher_scene_child3_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child3_object = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_objects_copy_4.inc"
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
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_5.inc"
    shared_trajectory_launcher_model_chunk_models_copy_5_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_child1_vertex_commands, shared_trajectory_launcher_scene_child2_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_object = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_objects_copy_6.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_6_fields_0(&shared_trajectory_launcher_scene_child2_child1_model, &shared_trajectory_launcher_scene_child2_child1_child1_object, NULL)
};

Sint16 shared_trajectory_launcher_scene_child2_polygon_list[80] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_5
};

CnkNormalStream8 shared_trajectory_launcher_scene_child2_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_6
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_model = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_6.inc"
    shared_trajectory_launcher_model_chunk_models_copy_6_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_vertex_commands, shared_trajectory_launcher_scene_child2_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_object = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_objects_copy_7.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_7_fields_0(&shared_trajectory_launcher_scene_child2_model, &shared_trajectory_launcher_scene_child2_child1_object, &shared_trajectory_launcher_scene_child3_object)
};

Sint16 shared_trajectory_launcher_scene_child1_polygon_list[204] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_6
};

CnkNormalStream17 shared_trajectory_launcher_scene_child1_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_7
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child1_model = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_7.inc"
    shared_trajectory_launcher_model_chunk_models_copy_7_fields_0((Sint32*)&shared_trajectory_launcher_scene_child1_vertex_commands, shared_trajectory_launcher_scene_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_objects_copy_8.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_8_fields_0(&shared_trajectory_launcher_scene_child1_model, NULL, &shared_trajectory_launcher_scene_child2_object)
};

Sint16 shared_trajectory_launcher_scene_root_polygon_list[364] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_7
};

CnkNormalStream33 shared_trajectory_launcher_scene_root_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_8
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model = {
#include "assets/stg10D/shared_trajectory_launcher_model_chunk_models_copy_8.inc"
    shared_trajectory_launcher_model_chunk_models_copy_8_fields_0((Sint32*)&shared_trajectory_launcher_scene_root_vertex_commands, shared_trajectory_launcher_scene_root_polygon_list)
};
#undef CNK_COLOR32

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg10D/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_trajectory_launcher_scene_root_model, &shared_trajectory_launcher_scene_child1_object, NULL)
};

#include "assets/stg10D/model_resources_motion_channels.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

/* The launcher uses the same linked Ginja meshes as Foggy Jungle. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
extern GJS_OBJECT family_01_child_object;
extern GJS_MODEL family_01_root_ginja_model;

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern char metal_harbor_sikake_02_128_label_5[14];
extern char metal_harbor_sikake_03_64_label_3[13];
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST RocketThrustTextureList;
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg10D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME metal_harbor_model_resources_texture_names[2] = {
#include "assets/stg10D/metal_harbor_model_resources_texture_names.inc"
    { metal_harbor_model_resources_texture_names_fields_0(metal_harbor_sikake_02_128_label_5) },
    { metal_harbor_model_resources_texture_names_fields_1(metal_harbor_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg10D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(metal_harbor_model_resources_texture_names)
};

NJS_MATERIAL metal_harbor_launcher_continuation_ninja_materials[1] = {
ASSET_metal_harbor_launcher_continuation_ninja_materials
};

Sint16 metal_harbor_model_resources_model_meshes_1_indices[42] = {
ASSET_metal_harbor_model_resources_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_model_resources_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_model_resources_model_meshes.inc"
    { metal_harbor_model_resources_model_meshes_fields_0(metal_harbor_model_resources_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_model_resources_model_points[17] = {
ASSET_metal_harbor_model_resources_model_points
};

NJS_VECTOR metal_harbor_model_resources_model_normals[17] = {
ASSET_metal_harbor_model_resources_model_normals
};

NJS_MODEL metal_harbor_model_resources_model = {
#include "assets/stg10D/metal_harbor_model_resources_model.inc"
    metal_harbor_model_resources_model_fields_0(metal_harbor_model_resources_model_points, metal_harbor_model_resources_model_normals, (NJS_MESHSET*)&metal_harbor_model_resources_model_meshes, metal_harbor_launcher_continuation_ninja_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg10D/family_object_02.inc"
    family_object_02_fields_0(&metal_harbor_model_resources_model, NULL, NULL)
};

NJS_MKEY_F metal_harbor_launcher_continuation_float_keys_1[6] = {
ASSET_metal_harbor_launcher_continuation_float_keys_1
};

NJS_MKEY_A metal_harbor_launcher_continuation_angle_keys_1[4] = {
ASSET_metal_harbor_launcher_continuation_angle_keys_1
};

NJS_MKEY_F metal_harbor_launcher_continuation_float_keys_2[7] = {
ASSET_metal_harbor_launcher_continuation_float_keys_2
};

NJS_MKEY_A metal_harbor_launcher_continuation_angle_keys_2[7] = {
ASSET_metal_harbor_launcher_continuation_angle_keys_2
};

NJS_MKEY_F metal_harbor_launcher_continuation_float_keys_3[7] = {
ASSET_metal_harbor_launcher_continuation_float_keys_3
};

NJS_MKEY_A metal_harbor_launcher_continuation_angle_keys_3[7] = {
ASSET_metal_harbor_launcher_continuation_angle_keys_3
};

NJS_MKEY_F metal_harbor_launcher_continuation_float_keys_4[7] = {
ASSET_metal_harbor_launcher_continuation_float_keys_4
};

NJS_MKEY_A metal_harbor_launcher_continuation_angle_keys_4[7] = {
ASSET_metal_harbor_launcher_continuation_angle_keys_4
};

NJS_MKEY_F metal_harbor_launcher_continuation_float_keys_5[7] = {
ASSET_metal_harbor_launcher_continuation_float_keys_5
};

NJS_MKEY_A metal_harbor_launcher_continuation_angle_keys_5[7] = {
ASSET_metal_harbor_launcher_continuation_angle_keys_5
};

NJS_MDATA2 metal_harbor_model_resources_motion_tracks_1[9] = {
#include "assets/stg10D/metal_harbor_model_resources_motion_tracks_1.inc"
    { metal_harbor_model_resources_motion_tracks_1_fields_0(NULL, NULL) },
    { metal_harbor_model_resources_motion_tracks_1_fields_1(metal_harbor_launcher_continuation_float_keys_1, NULL) },
    { metal_harbor_model_resources_motion_tracks_1_fields_2(NULL, NULL) },
    { metal_harbor_model_resources_motion_tracks_1_fields_3(NULL, metal_harbor_launcher_continuation_angle_keys_1) },
    { metal_harbor_model_resources_motion_tracks_1_fields_4(NULL, NULL) },
    { metal_harbor_model_resources_motion_tracks_1_fields_5(metal_harbor_launcher_continuation_float_keys_2, metal_harbor_launcher_continuation_angle_keys_2) },
    { metal_harbor_model_resources_motion_tracks_1_fields_6(metal_harbor_launcher_continuation_float_keys_3, metal_harbor_launcher_continuation_angle_keys_3) },
    { metal_harbor_model_resources_motion_tracks_1_fields_7(metal_harbor_launcher_continuation_float_keys_4, metal_harbor_launcher_continuation_angle_keys_4) },
    { metal_harbor_model_resources_motion_tracks_1_fields_8(metal_harbor_launcher_continuation_float_keys_5, metal_harbor_launcher_continuation_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg10D/family_motion_01.inc"
    family_motion_01_fields_0(metal_harbor_model_resources_motion_tracks_1)
};

NJS_MKEY_F metal_harbor_launcher_continuation_float_keys_6[2] = {
ASSET_metal_harbor_launcher_continuation_float_keys_6
};

NJS_MKEY_F metal_harbor_launcher_continuation_float_keys_7[2] = {
ASSET_metal_harbor_launcher_continuation_float_keys_7
};

NJS_MDATA2 metal_harbor_model_resources_motion_tracks_2[3] = {
#include "assets/stg10D/metal_harbor_model_resources_motion_tracks_2.inc"
    { metal_harbor_model_resources_motion_tracks_2_fields_0(NULL, NULL) },
    { metal_harbor_model_resources_motion_tracks_2_fields_1(metal_harbor_launcher_continuation_float_keys_6, NULL) },
    { metal_harbor_model_resources_motion_tracks_2_fields_2(metal_harbor_launcher_continuation_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg10D/family_motion_02.inc"
    family_motion_02_fields_0(metal_harbor_model_resources_motion_tracks_2)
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

NJS_TEXLIST *metal_harbor_model_resources_texture_list_table_2[5] = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_table_2.inc"
    metal_harbor_model_resources_texture_list_table_2_fields_0(&family_texture_list_01, &family_texture_list_02, &RocketThrustTextureList, &al_fast_animated_particle_textures),
};



#include "assets/stg10D/trajectory_launcher.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};









































/** The rocket launcher handles boarding and aim, then hands the trip to the rocket carrying the player. */
#include <MAIN/player_state_api.h>
#include <MAIN/particle_emitters_local.h>
#include <common/gc_runtime_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <OBJECT/gc_mobile_land_api.h>

/* GameCube basic mesh/model records, excluding the later SDK mesh extension. */
typedef struct {
    u16 type_matId;
    u16 nbMesh;
    s16 *meshes;
    u32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} RocketBasicMeshSet;
typedef struct {
    NJS_POINT3 *points;
    NJS_POINT3 *normals;
    s32 nbPoint;
    RocketBasicMeshSet *meshsets;
    NJS_MATERIAL *materials;
    u16 nbMeshset;
    u16 nbMaterial;
    NJS_POINT3 center;
    f32 radius;
} RocketBasicModel;
#include <samt/ninja/njbasic.h>
typedef NJS_OBJECT RocketBasicObject;
#define F004_BASIC_MODEL_RADIUS(model) ((model)->r)
typedef struct {
    RocketBasicObject object;
    f32 frame38;
    f32 frame3C;
    task *child;
    s32 activeCount;
} RocketLauncherTaskWork;
#define F004_WORK(tp) ((RocketLauncherTaskWork *)(tp)->mwp)
#define F004_ASSERT(name,expr) typedef char F004_check_##name[(expr)?1:-1]
F004_ASSERT(mesh_size,sizeof(RocketBasicMeshSet)==0x18);
F004_ASSERT(model_size,sizeof(RocketBasicModel)==0x28);
F004_ASSERT(model_radius,OFFSET_OF(RocketBasicModel,radius)==0x24);
F004_ASSERT(object_size,sizeof(RocketBasicObject)==0x38);
F004_ASSERT(object_position,OFFSET_OF(RocketBasicObject,pos)==8);
F004_ASSERT(work_size,sizeof(RocketLauncherTaskWork)==0x48);
F004_ASSERT(frame38,OFFSET_OF(RocketLauncherTaskWork,frame38)==0x38);
F004_ASSERT(frame3C,OFFSET_OF(RocketLauncherTaskWork,frame3C)==0x3C);
F004_ASSERT(child,OFFSET_OF(RocketLauncherTaskWork,child)==0x40);
F004_ASSERT(count,OFFSET_OF(RocketLauncherTaskWork,activeCount)==0x44);
F004_ASSERT(particle_color,OFFSET_OF(AL_PARTICLE_GC,color)==0x14);
F004_ASSERT(collision_size,sizeof(CCL_INFO)==0x30);
F004_ASSERT(collision_damage,OFFSET_OF(CCL_INFO,damage)==3);
F004_ASSERT(collision_flag,OFFSET_OF(colliwk,flag)==4);
F004_ASSERT(collision_owner,OFFSET_OF(colliwk,mytask)==0x9C);
F004_ASSERT(collision_index,OFFSET_OF(colliwk,my_num)==0xA0);
F004_ASSERT(collision_hit,OFFSET_OF(colliwk,hit_cwp)==0xA4);
F004_ASSERT(parent,OFFSET_OF(task,ptp)==8);
F004_ASSERT(inline_counter,OFFSET_OF(task,work)==0x4C);
F004_ASSERT(pause_byte,OFFSET_OF(Sa2GameState,timeStopMask)==0x37);
F004_ASSERT(end_byte,OFFSET_OF(Sa2GameState,controllerAndMenuBytes[4])==0x42);
#undef F004_ASSERT
extern RocketBasicObject family_object_02;
extern GJS_OBJECT family_object_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST family_texture_list_01;
extern NJS_CNK_OBJECT family_chunk_object;
extern NJS_MOTION family_motion_02;
extern NJS_MOTION family_motion_01;
extern CCL_INFO family_collision_shapes[2];
extern f32 trajectory_launcher_child_travel_limit_y;
extern f32 trajectory_launcher_drift_particle_velocity_jitter;
extern f32 trajectory_launcher_drift_particle_floor_y_offset;
extern f32 trajectory_launcher_drift_particle_base_size;
extern f32 trajectory_launcher_drift_particle_size_variation;
extern NJS_POINT3 family_points_01;
extern NJS_POINT3 family_points_02;
extern NJS_VECTOR family_vectors;
extern int GetStageSwitchState(int);
/* A module can bind its allocator through the defining declaration. */
extern void *CreateFloorDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
extern void *CreateDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
extern void TrajectoryLauncherChildDestroy(task *);
extern int32_t CheckRangeOut(task *);
extern f32 sqrtf(f32);
extern f32 atan2f(f32,f32);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void ClearShadowTextureState(void);
extern void SelectShadowTextures(u32,NJS_POINT3 *,f32);
extern void gjSetTexMtx(const NJS_POINT3 *,const NJS_ANGLE3 *);
extern void gjDrawModelMotion(const GJS_OBJECT *,const NJS_MOTION *,f32);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void SetPlayerRumble(s32,s32,s32,s32);
#include <MAIN/angle_matrix_api.h>

void ObjectRocketLauncher(task *);
void TrajectoryLauncherDestroy(task *);
void TrajectoryLauncherExecute(task *);
void TrajectoryLauncherDisplay(task *);
void TrajectoryLauncherChildInitialize(task *);
void TrajectoryLauncherChildDisplay(task *);
void TrajectoryLauncherChildExecute(task *);


/** Set up the launcher variant and its solid base at the placement. */
void ObjectRocketLauncher(task *tp)
{
    taskwk *work;
    RocketBasicObject *object;
    NJS_VECTOR displacement;
    int pitch;
    work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)syCalloc(1, sizeof(RocketLauncherTaskWork));
        if (F004_WORK(tp)) {
            tp->disp = TrajectoryLauncherDisplay;
            tp->exec = TrajectoryLauncherExecute;
            tp->dest = TrajectoryLauncherDestroy;
            work->mode = 1;
            F004_WORK(tp)->child = 0;
            displacement.x = -work->pos.x + work->scl.x;
            displacement.y = -work->pos.y + work->scl.y;
            displacement.z = -work->pos.z + work->scl.z;
            pitch = (int)(10430.38043493439 * atan2f(displacement.y, sqrtf(displacement.z * displacement.z + displacement.x * displacement.x)));
            work->ang.y = -(int)(10430.38043493439 * atan2f(displacement.z, displacement.x));
            if ((pitch & 65535) > 0x2000) work->smode = 4;
            object = &F004_WORK(tp)->object;
            *object = family_object_02;
            object->evalflags &= ~3;
            object->ang.y = work->ang.y;
            object->ang.x = object->ang.z = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            {
                unsigned flags = 0x101;
                float height = 5.0f + F004_BASIC_MODEL_RADIUS(object->model);
                if (height > 200.0f) {
                }
                else if (height > 100.0f) flags |= 0x20000000;
                else if (height > 30.0f) flags |= 0x40000000;
                else flags |= 0x60000000;
                LandAddMobileEntry(flags, tp, object);
            }
            work->ang.x &= 1;
            work->ang.z &= 31;
            F004_WORK(tp)->frame38 = 0.0f;
            F004_WORK(tp)->frame3C = 0.0f;
            F004_WORK(tp)->activeCount = 0;
        }
    }
}
// Remove the launcher's mobile land entry before freeing its children and work.
void TrajectoryLauncherDestroy(task *tp)
{
    RocketBasicObject *object;
    if ((object = (RocketBasicObject *)F004_WORK(tp))->model) LandRemoveMobileEntry(tp, object);
    FreeTaskC(tp);
    syFree(F004_WORK(tp));
    tp->mwp = NULL;
}

/** Raise and aim the rocket after its trigger, then release it once the player is aboard. */
void TrajectoryLauncherExecute(task *tp)
/* yaw, pitch */
{
    s32 player;
    taskwk *twp = tp->twp;
    if (F004_WORK(tp)->activeCount == 0 && CheckRangeOut(tp)) return;
    if (twp->mode != 2 && twp->btimer == 0 && (s8)sa2GameState.timeStopMask != 0) goto visibility;
    if ((s8)sa2GameState.timeStopMask == 0) twp->btimer = 0;
    switch (twp->mode) {
    case 1:
        if (F004_WORK(tp)->child == NULL) {
            if (!(twp->ang.x & 1) || GetStageSwitchState(twp->ang.z & 31)) {
                F004_WORK(tp)->child = CreateChildTask(2, TrajectoryLauncherChildInitialize, tp);
                twp->mode = 2;
                SE_Call(0x1005, 0, 0, 0);
            }
        }
        if (F004_WORK(tp)->child != NULL) {
            F004_WORK(tp)->child->twp->smode = -1;
            F004_WORK(tp)->child->twp->pos = twp->pos;
            if (twp->smode == 4) {
                NJS_VECTOR offset;
                offset.x = 10.0f;
                offset.y = 0.0f;
                offset.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateY(NULL, twp->ang.y);
                njCalcVector(NULL, &offset, &offset);
                njPopMatrixEx();
                F004_WORK(tp)->child->twp->pos.x += offset.x;
                F004_WORK(tp)->child->twp->pos.z += offset.z;
            }
            F004_WORK(tp)->child->twp->pos.y -= 1.5f;
            F004_WORK(tp)->child->twp->ang.z = twp->smode == 4 ? 0x4000 : 0;
            F004_WORK(tp)->child->twp->ang.y = twp->ang.y;
            F004_WORK(tp)->child->twp->ang.x = 0;
            F004_WORK(tp)->frame3C = 0.0f;
            F004_WORK(tp)->frame38 = 0.0f;
        }
        break;
    case 2:
        if ((s8)sa2GameState.timeStopMask == 0) F004_WORK(tp)->frame3C += 0.05f;
        if (F004_WORK(tp)->frame3C >= 1.0f) {
            F004_WORK(tp)->frame3C = 1.0f;
            if ((s8)sa2GameState.timeStopMask == 0) F004_WORK(tp)->child->twp->pos.y += 0.15f;
            if (F004_WORK(tp)->child->twp->pos.y >= twp->pos.y + trajectory_launcher_child_travel_limit_y) {
                F004_WORK(tp)->child->twp->pos.y = twp->pos.y + trajectory_launcher_child_travel_limit_y;
                if ((s8)sa2GameState.timeStopMask == 0) F004_WORK(tp)->frame38 += 0.3f;
                if (F004_WORK(tp)->frame38 >= 7.0f) {
                    F004_WORK(tp)->frame38 = 7.0f;
                    if (tp->ctp != NULL) {
                        colliwk *collision = tp->ctp->twp->cwp;
                        if ((collision->flag & 1) && collision->my_num == 1) {
                            player = IsThisTaskPlayer(collision->hit_cwp->mytask);
                            if (player >= 0) {
                                F004_WORK(tp)->child->twp->scl = twp->scl;
                                F004_WORK(tp)->child->twp->smode = (s8)player;
                                F004_WORK(tp)->child->twp->mode = 1;
                                F004_WORK(tp)->child->twp->btimer = sa2GameState.timeStopMask;
                                SetInputP(player, 9, 76);
                                ++F004_WORK(tp)->activeCount;
                                twp->mode = 3;
                                twp->wtimer = 0;
                                playertwp[player]->ang.x = 0;
                                playertwp[player]->ang.y = F004_WORK(tp)->child->twp->ang.y;
                                playertwp[player]->ang.z = 0;
                                twp->btimer = sa2GameState.timeStopMask;
                            }
                        }
                    }
                }
            }
        }
        break;
    case 3:
            {
        NJS_VECTOR delta;
        Angle targetAngles[2];
        /* yaw, pitch */
        f32 particleSize;
        NJS_BGRA emissionColor;
        NJS_POINT3 emissionPoint;
        AL_PARTICLE_GC *particle;
        s16 yawStep;
        Angle pitchStep;
        F004_WORK(tp)->child->twp->btimer = sa2GameState.timeStopMask;
        delta.x = -F004_WORK(tp)->child->twp->pos.x + twp->scl.x;
        delta.y = -F004_WORK(tp)->child->twp->pos.y + twp->scl.y;
        delta.z = -F004_WORK(tp)->child->twp->pos.z + twp->scl.z;
        targetAngles[1] = (Angle)(10430.38043493439 * atan2f(delta.y, sqrtf(delta.z * delta.z + delta.x * delta.x)));
        targetAngles[0] = -(Angle)(10430.38043493439 * atan2f(delta.z, delta.x));
        pitchStep = targetAngles[1] - F004_WORK(tp)->child->twp->ang.z;
        yawStep = (s16)(targetAngles[0] - F004_WORK(tp)->child->twp->ang.y);
        if (yawStep > 0) {
            if (yawStep > 256) yawStep = 256;
        }
            else {
            if (yawStep < -256) yawStep = -256;
        }
        if (yawStep == 0) {
            if ((s16)pitchStep > 0) {
                if ((s16)pitchStep > 256) pitchStep = 256;
            }
                else {
                if ((s16)pitchStep < -256) pitchStep = -256;
            }
        }
            else pitchStep = 0;
        F004_WORK(tp)->child->twp->ang.y += yawStep;
        F004_WORK(tp)->child->twp->ang.z += (s16)pitchStep;
        F004_WORK(tp)->child->twp->pos.y = twp->pos.y + trajectory_launcher_child_travel_limit_y;
        emissionPoint.x = 0.0f;
        emissionPoint.y = -0.3f;
        emissionPoint.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&F004_WORK(tp)->child->twp->pos);
        njRotateY(NULL, F004_WORK(tp)->child->twp->ang.y);
        njRotateZ(NULL, F004_WORK(tp)->child->twp->ang.z);
        njRotateX(NULL, F004_WORK(tp)->child->twp->ang.x);
        njRotateY(NULL, 0x4000);
        njRotateZ(NULL, -0x4000);
        njRotateX(NULL, 0x4000);
        if (twp->smode == 4) njTranslate(NULL, family_points_01.x, -family_points_01.y, -family_points_01.z);
        else njTranslate(NULL, -family_points_01.x, -family_points_01.y, -family_points_01.z);
        njCalcPoint(NULL, &emissionPoint, &emissionPoint);
        njCalcVector(NULL, &family_vectors, &delta);
        njPopMatrixEx();
        delta.x += trajectory_launcher_drift_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f);
        delta.y += trajectory_launcher_drift_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f);
        delta.z += trajectory_launcher_drift_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f);
        particleSize = trajectory_launcher_drift_particle_base_size + trajectory_launcher_drift_particle_size_variation * (0.000030517578125f * rand());
        particle = CreateFloorDriftParticle(&emissionPoint, &delta, particleSize, particleSize + (twp->pos.y + trajectory_launcher_drift_particle_floor_y_offset));
        if (particle != NULL) {
            emissionColor.a = 0x90;
            emissionColor.r = 0xFF;
            emissionColor.g = 0xFF;
            emissionColor.b = 0xFF;
            particle->color = ((u32)emissionColor.a << 24) | ((u32)emissionColor.r << 16) | ((u32)emissionColor.g << 8) | emissionColor.b;
        }
        ++twp->wtimer;
        if ((s32)(u16)F004_WORK(tp)->child->twp->ang.y == (s32)(u16)targetAngles[0] && (s32)(u16)F004_WORK(tp)->child->twp->ang.z == (s32)(u16)targetAngles[1] && twp->wtimer > 7) {
            F004_WORK(tp)->frame3C -= 0.05f;
            if (F004_WORK(tp)->frame3C <= 0.0f) {
                F004_WORK(tp)->frame3C = 0.0f;
                SetInputP(F004_WORK(tp)->child->twp->smode, 9, 77);
                twp->wtimer = 0;
                twp->mode = 1;
                F004_WORK(tp)->child->twp->mode = 2;
                F004_WORK(tp)->child = NULL;
            }
        }
    }
        break;
    }
visibility:
    if (EitherPlayerWithinSphere(&F004_WORK(tp)->object.pos, 32.0f + F004_BASIC_MODEL_RADIUS(F004_WORK(tp)->object.model))) twp->flag |= 0x100;
    else twp->flag &= ~0x100;
}

// Draw the launcher at its current animation frame with the shadow aligned to its yaw.
void TrajectoryLauncherDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_ANGLE3 angle;
    angle.x = 0;
    angle.y = twp->ang.y;
    angle.z = 0;
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njSetTexture(&family_texture_list_02);
    SelectShadowTextures(0xFF, &twp->pos, family_object_01.model->r);
    gjSetTexMtx(&twp->pos, &angle);
    gjDrawModelMotion(&family_object_01, &family_motion_02, F004_WORK(tp)->frame3C);
    ClearShadowTextureState();
    njPopMatrixEx();
    OffControl3D(0x2400);
}


void TrajectoryLauncherChildInitialize(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *parent = tp->ptp->twp;
    if (tp->ptp->mwp) {
        CCL_Init(tp, family_collision_shapes, 2, 4);
        {
            u8 *damage = (u8 *)&work->cwp->info->damage;
            *damage = *damage & ~3;
        }
        tp->exec = TrajectoryLauncherChildExecute;
        tp->dest = TrajectoryLauncherChildDestroy;
        tp->disp = TrajectoryLauncherChildDisplay;
        work->pos = parent->pos;
        work->ang.x = 0;
        work->ang.y = parent->ang.y;
        work->ang.z = parent->smode == 4 ? 0x4000 : 0;
        if (parent->smode == 4) {
            NJS_VECTOR offset;
            offset.x = (-5.0f);
            offset.y = (-13.0f);
            offset.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, parent->ang.y);
            njCalcVector(0, &offset, &offset);
            njPopMatrixEx();
            work->pos.x += offset.x;
            work->pos.y += offset.y;
            work->pos.z += offset.z;
            work->cwp->info->center.y = -family_collision_shapes[0].center.y;
        }
        else {
            NJS_VECTOR offset;
            offset.x = (-5.0f);
            offset.y = (-10.0f);
            offset.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, parent->ang.y);
            njCalcVector(0, &offset, &offset);
            njPopMatrixEx();
            work->pos.x += offset.x;
            work->pos.y += offset.y;
            work->pos.z += offset.z;
        }
        work->smode = -1;
        work->mode = 0;
        tp->work.l = 0;
    }
}


void TrajectoryLauncherChildDisplay(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, 0x4000);
    njRotateZ(0, -0x4000);
    njRotateX(0, 0x4000);
    if (parentWork->smode == 4) {
        njTranslate(0, family_points_01.x, -family_points_01.y, -family_points_01.z);
    }
    else {
        njTranslate(0, -family_points_01.x, -family_points_01.y, -family_points_01.z);
    }
    njSetTexture(&family_texture_list_01);
    if (parentWork->smode == 4) njRotateY(0, 0x8000);
    if (((RocketLauncherTaskWork *)parent->mwp)->child == tp) {
        njCnkDrawCachedMotion(&family_chunk_object, &family_motion_01, ((RocketLauncherTaskWork *)parent->mwp)->frame38);
    }
    else {
        njCnkDrawCachedMotion(&family_chunk_object, &family_motion_01, 7.0f);
    }
    njPopMatrixEx();
}

/** Carry the captured player to the target and restore input when the rocket arrives. */
void TrajectoryLauncherChildExecute(task *tp)
/* FreeTask schedules DestroyTask as the next callback; it does
                 * not release work here. Preserve the original input restore. */
/* Original input contract: a live captured player with character
                 * 0, 1, 4, 5, 8, 12, 15 or16. Other values leave x/y unset in the
                 * original; the parent selection does not prove this domain. */
{
    taskwk *twp = tp->twp;
    taskwk *parent = tp->ptp->twp;
    u8 playerBits;
    u8 *damage;
    if (tp->ptp->mwp == NULL) return;
    playerBits = (u8)twp->smode;
    if ((s8)playerBits >= 0) {
        union {
            NJS_VECTOR vector;
            f32 component[3];
        }
        delta;
        if (parent->btimer == 0 && (s8)sa2GameState.timeStopMask != 0) goto entry;
        if ((s8)sa2GameState.timeStopMask & (1 << (s8)playerBits)) goto entry;
        if ((s8)sa2GameState.timeStopMask == 0) parent->btimer = 0;
        tp->work.l = (s32)((u32)tp->work.l + 1u);
        delta.vector.x = -twp->pos.x + parent->scl.x;
        delta.vector.y = -twp->pos.y + parent->scl.y;
        delta.vector.z = -twp->pos.z + parent->scl.z;
        if (twp->mode > 1) {
            f32 length = njScalor(&delta.vector);
            if (length < (9.0f) || (s8)sa2GameState.controllerAndMenuBytes[4] != 0) {
                NJS_VECTOR zero;
                twp->pos.x += delta.vector.x;
                twp->pos.y += delta.vector.y;
                twp->pos.z += delta.vector.z;
                zero.x = 0.0f;
                zero.y = 0.0f;
                zero.z = 0.0f;
                CreateAnimatedEnemyParticle(&twp->pos, &zero, (15.0f));
                /* FreeTask schedules DestroyTask as the next callback; it does
                 * not release work here. Preserve the original input restore. */
                FreeTask(tp);
                SetInputP(twp->smode, 15, 0);
                return;
            }
            else {
                f32 scale = (9.0f) / length;
                delta.vector.x *= scale;
                delta.vector.y *= scale;
                delta.vector.z *= scale;
                twp->pos.x += delta.vector.x;
                twp->pos.y += delta.vector.y;
                twp->pos.z += delta.vector.z;
            }
        }
        if (twp->mode > 1 && tp->work.l % 19 == 0) {
            if (tp->work.l < 2) SetPlayerRumble(twp->smode, 3, 60, 1);
            else SetPlayerRumble(twp->smode, 1, 60, 1);
        }
        if (twp->mode > 1) {
            NJS_POINT3 emissionPoint;
            f32 *component;
            AL_PARTICLE_GC *particle;
            emissionPoint.x = 0.0f;
            emissionPoint.y = (-0.20000000298023224f);
            emissionPoint.z = 0.0f;
            component = delta.component;
            *component++ *= 0.5f + 0.5f * (3.05175781e-05f * rand());
            *component++ *= 0.5f + 0.5f * (3.05175781e-05f * rand());
            *component *= 0.5f + 0.5f * (3.05175781e-05f * rand());
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, 0x4000);
            njRotateZ(NULL, -0x4000);
            njRotateX(NULL, 0x4000);
            if (parent->smode == 4) njTranslate(NULL, family_points_01.x, -family_points_01.y, -family_points_01.z);
            else njTranslate(NULL, -family_points_01.x, -family_points_01.y, -family_points_01.z);
            delta.vector.x += (0.25f) * (3.05175781e-05f * rand() - 0.5f);
            delta.vector.y += (0.25f) * (3.05175781e-05f * rand() - 0.5f);
            delta.vector.z += (0.25f) * (3.05175781e-05f * rand() - 0.5f);
            njCalcPoint(NULL, &emissionPoint, &emissionPoint);
            particle = CreateDriftParticle(&emissionPoint, &delta.vector, (3.5f) + (3.0f) * (3.05175781e-05f * rand()));
            if (particle != NULL) particle->color = 0xA0FFFFFF;
            njPopMatrixEx();
        }
        twp->cwp->info[1].attr |= 0x10;
        if (tp->work.l > 10) {
            damage = (u8 *)&twp->cwp->info[0].damage;
            *damage = (*damage & ~3) | 2;
        }
        if (twp->smode >= 0) {
            NJS_POINT3 position;
            NJS_ANGLE3 angle;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            njRotateZ(NULL, (twp->mode != 1 && parent->smode == 4) ? 0x4000 : 0);
            GetMatrixAnglesZXY(&angle.x, &angle.y, &angle.z);
            if (twp->mode == 1) {
                njCalcPoint(NULL, &family_points_02, &position);
            }
            else {
                NJS_POINT3 offset;
                offset.z = 0.0f;
                /* Original input contract: a live captured player with character
                 * 0, 1, 4, 5, 8, 12, 15 or16. Other values leave x/y unset in the
                 * original; the parent selection does not prove this domain. */
                switch ((s8)playerpwp[twp->smode]->character) {
                case 0:
                case 1:
                    offset.x = (-4.3000001907348633f);
                    offset.y = (-4.9000000953674316f);
                    break;
                case 12:
                    offset.x = (-4.0f);
                    offset.y = (-6.0f);
                    break;
                case 5:
                    offset.x = (-3.5f);
                    offset.y = (-5.5999999046325684f);
                    break;
                case 8:
                    offset.x = (-4.0f);
                    offset.y = (-5.4000000953674316f);
                    break;
                case 16:
                    offset.x = (-6.0f);
                    offset.y = (-6.0f);
                    break;
                case 15:
                    offset.x = (-4.0999999046325684f);
                    offset.y = (-5.3000001907348633f);
                    break;
                case 4:
                    offset.x = (-5.5999999046325684f);
                    offset.y = (-6.0f);
                    break;
                }
                njCalcPoint(NULL, &offset, &position);
            }
            njPopMatrixEx();
            SetPlayerPositionWithHistory(twp->smode, position.x, position.y, position.z);
            playertwp[twp->smode]->ang.x = angle.x;
            playertwp[twp->smode]->ang.y = (Angle)(0u - (u32)angle.y);
            playertwp[twp->smode]->ang.z = angle.z;
            SE_CallTimed(0x1019, parent, 1, 0, 30);
        }
    }
    else {
        twp->cwp->info[1].attr &= ~0x10;
        damage = (u8 *)&twp->cwp->info[0].damage;
        *damage = *damage & ~3;
    }
entry:
    CCL_Entry(tp);
}

#include "common/switch_control_registry.h"
void TrajectoryLauncherChildDestroy(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (work->mode > 1) {
        SetInputP(work->smode, 15, 0);
        F004_WORK(parent)->activeCount--;
    }
    if (parent->mwp) {
        task **child = &F004_WORK(parent)->child;
        if (*child == tp) *child = NULL;
    }
    tp->fwp = NULL;
}


void *RegisterStageMessagePoint(s32 identifier, NJS_POINT3 **value)
{
    SWITCH_CONTROL_SLOT *slot = switch_movable_control_slots;
    int i;
    for (i = 0; i < 16; ++i, ++slot) {
        if (!slot->slot) {
            slot->slot = value;
            slot->packed = identifier;
            *value = 0;
            return slot;
        }
    }
    return 0;
}


void *UnregisterStageMessagePoint(NJS_POINT3 **value)
{
    SWITCH_CONTROL_SLOT *slot = switch_movable_control_slots;
    int i;
    for (i = 0; i < 16; ++i, ++slot) {
        if (slot->slot == value) {
            *value = 0;
            slot->slot = 0;
            slot->packed = -1;
            return slot;
        }
    }
    return 0;
}
