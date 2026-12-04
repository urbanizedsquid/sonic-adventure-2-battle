#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char hot_shot_enemy2_label_1[] __attribute__((aligned(4))) = "enemy2";
char hot_shot_enemy_01_label_1[] __attribute__((aligned(4))) = "enemy_01";
char hot_shot_gun01_label_1[] __attribute__((aligned(4))) = "gun01";
char hot_shot_gun_logo001_label_1[] __attribute__((aligned(4))) = "gun_logo001";
char GunNum02TextureName[] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME hot_shot_texture_bindings_texture_names[5] = {
#include "assets/boss_hotshotD/hot_shot_f010_texture_bindings_texture_names.inc"
    { hot_shot_f010_texture_bindings_texture_names_fields_0(hot_shot_enemy2_label_1) },
    { hot_shot_f010_texture_bindings_texture_names_fields_1(hot_shot_enemy_01_label_1) },
    { hot_shot_f010_texture_bindings_texture_names_fields_2(hot_shot_gun01_label_1) },
    { hot_shot_f010_texture_bindings_texture_names_fields_3(hot_shot_gun_logo001_label_1) },
    { hot_shot_f010_texture_bindings_texture_names_fields_4(GunNum02TextureName) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/boss_hotshotD/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(hot_shot_texture_bindings_texture_names)
};

#include "assets/boss_hotshotD/ai_enemy.inc"

#include "src/boss/boss_hotshot/assets/object_meshes.inc"

#include "src/boss/boss_hotshot/assets/model_resources.inc"

/* Use the published F010 attachment bank with the Hot Shot model roots. */




#define irongate_2p_patrol_shooter_task_data boss_hotshot_ai_enemy_data


#define iron_gate_2p_chunk_models_01_model_polygons hot_shot_ninja_meshes_chunk_object_1_model_polygon_list
#define iron_gate_2p_chunk_models_01_model_vertices hot_shot_ninja_meshes_chunk_object_1_model_vertices
#define iron_gate_2p_ninja_vertex_model_12 hot_shot_model_resources_chunk_model_12
#define iron_gate_2p_ninja_vertex_object_11 hot_shot_model_resources_chunk_object_11
#define ATTACHMENT_MODELS_IRON_GATE_2P_NAMES
#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_chunk_models.inc"
#undef ATTACHMENT_MODELS_IRON_GATE_2P_NAMES

#include "src/boss/boss_hotshot/assets/ninja_meshes.inc"

#include "src/boss/boss_hotshot/assets/patrol_shooter_mode_five_model_and_motion.inc"

#include "src/boss/boss_hotshot/assets/vertex_resources.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/enemy_motion_entry_gc.h>

extern NJS_CNK_MODEL shared_object_meshes_chunk_model_2;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_3;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_4;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_5;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_6;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_7;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_8;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_9;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_10;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_11;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_12;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_13;
extern NJS_CNK_MODEL hot_shot_object_meshes_chunk_object_model;
extern NJS_CNK_MODEL hot_shot_object_meshes_chunk_model_2;
extern NJS_MOTION hotShotPatrolShooterInitialMotion;
extern NJS_MOTION hot_shot_vertex_resources_motion_1;
extern NJS_MOTION hot_shot_vertex_resources_motion_2;
extern NJS_MOTION hot_shot_vertex_resources_motion_3;
extern NJS_MOTION hot_shot_vertex_resources_motion_4;
extern NJS_MOTION hot_shot_vertex_resources_motion_5;
extern NJS_MOTION hot_shot_vertex_resources_motion_6;
extern NJS_MOTION hot_shot_vertex_resources_motion_7;
extern NJS_MOTION hot_shot_vertex_resources_motion_8;
extern NJS_MOTION hot_shot_vertex_resources_motion_9;
extern NJS_MOTION hot_shot_vertex_resources_motion_10;
extern NJS_MOTION hot_shot_vertex_resources_motion_11;
extern NJS_MOTION hot_shot_vertex_resources_motion_12;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/boss_hotshotD/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&shared_object_meshes_chunk_model_2, &shared_object_meshes_chunk_model_3, &shared_object_meshes_chunk_model_4, &shared_object_meshes_chunk_model_5, &shared_object_meshes_chunk_model_6, &shared_object_meshes_chunk_model_7, &shared_object_meshes_chunk_model_8, &shared_object_meshes_chunk_model_9, &shared_object_meshes_chunk_model_10, &shared_object_meshes_chunk_model_3, &shared_object_meshes_chunk_model_11, &shared_object_meshes_chunk_model_12, &shared_object_meshes_chunk_model_13, &hot_shot_object_meshes_chunk_object_model, &hot_shot_object_meshes_chunk_model_2),
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/boss_hotshotD/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&hotShotPatrolShooterInitialMotion) },
    { ai_enemy_resource_descriptor_fields_1(&hot_shot_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_2(&hot_shot_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_3(&hot_shot_vertex_resources_motion_9) },
    { ai_enemy_resource_descriptor_fields_4(&hot_shot_vertex_resources_motion_9) },
    { ai_enemy_resource_descriptor_fields_5(&hot_shot_vertex_resources_motion_1) },
    { ai_enemy_resource_descriptor_fields_6(&hot_shot_vertex_resources_motion_12) },
    { ai_enemy_resource_descriptor_fields_7(&hot_shot_vertex_resources_motion_11) },
    { ai_enemy_resource_descriptor_fields_8(&hot_shot_vertex_resources_motion_3) },
    { ai_enemy_resource_descriptor_fields_9(&hot_shot_vertex_resources_motion_3) },
    { ai_enemy_resource_descriptor_fields_10(&hot_shot_vertex_resources_motion_2) },
    { ai_enemy_resource_descriptor_fields_11(&hot_shot_vertex_resources_motion_5) },
    { ai_enemy_resource_descriptor_fields_12(&hot_shot_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_13(&hot_shot_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_14(&hot_shot_vertex_resources_motion_6) },
    { ai_enemy_resource_descriptor_fields_15(&hot_shot_vertex_resources_motion_7) },
    { ai_enemy_resource_descriptor_fields_16(&hot_shot_vertex_resources_motion_8) },
};

char ai_enemy_e_aitex_name[] __attribute__((aligned(4))) = "E_AITEX";

char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

#define INCLUDE_AI_ENEMY_TEXTURE_TASKS
