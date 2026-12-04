#include "assets/boss_bigbogyD/ai_enemy.inc"

#include "src/boss/boss_bigbogy/assets/vertex_models.inc"

#include "src/boss/boss_bigbogy/assets/patrol_shooter_expanding_attachment_models.inc"

#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_polygons.inc"

#include "src/boss/boss_bigbogy/assets/patrol_shooter_attachment_root_geometry.inc"

#include "src/boss/boss_bigbogy/assets/render_objects.inc"

#include "src/boss/boss_bigbogy/assets/patrol_shooter_mode_five_attachment_models.inc"

#include "src/STAGE/shared/assets/patrol_shooter_motion_polygons.inc"


#include "src/boss/boss_bigbogy/assets/patrol_shooter_mode_five_models_and_motion.inc"

#include "src/STAGE/stg09_prison_lane/assets/vertex_resources.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/enemy_motion_entry_gc.h>

extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_7_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_8_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_9_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_10_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_11_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_model_12;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_12_model;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_model_14;
extern NJS_MOTION king_boom_boo_motion_resources_motion;
extern NJS_MOTION shared_vertex_resources_motion_1;
extern NJS_MOTION shared_vertex_resources_motion_2;
extern NJS_MOTION shared_vertex_resources_motion_3;
extern NJS_MOTION shared_vertex_resources_motion_4;
extern NJS_MOTION shared_vertex_resources_motion_5;
extern NJS_MOTION shared_vertex_resources_motion_6;
extern NJS_MOTION shared_vertex_resources_motion_7;
extern NJS_MOTION shared_vertex_resources_motion_8;
extern NJS_MOTION shared_vertex_resources_motion_9;
extern NJS_MOTION shared_vertex_resources_motion_10;
extern NJS_MOTION shared_vertex_resources_motion_11;
extern NJS_MOTION shared_vertex_resources_motion_12;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/boss_bigbogyD/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&king_boom_boo_ninja_meshes_chunk_object_1_model, &king_boom_boo_ninja_meshes_chunk_object_2_model, &king_boom_boo_ninja_meshes_chunk_object_3_model, &king_boom_boo_ninja_meshes_chunk_object_4_model, &king_boom_boo_ninja_meshes_chunk_object_5_model, &king_boom_boo_ninja_meshes_chunk_object_6_model, &king_boom_boo_ninja_meshes_chunk_object_7_model, &king_boom_boo_ninja_meshes_chunk_object_8_model, &king_boom_boo_ninja_meshes_chunk_object_9_model, &king_boom_boo_ninja_meshes_chunk_object_2_model, &king_boom_boo_ninja_meshes_chunk_object_10_model, &king_boom_boo_ninja_meshes_chunk_object_11_model, &king_boom_boo_ninja_meshes_chunk_model_12, &king_boom_boo_ninja_meshes_chunk_object_12_model, &king_boom_boo_ninja_meshes_chunk_model_14),
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/boss_bigbogyD/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&king_boom_boo_motion_resources_motion) },
    { ai_enemy_resource_descriptor_fields_1(&shared_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_2(&shared_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_3(&shared_vertex_resources_motion_9) },
    { ai_enemy_resource_descriptor_fields_4(&shared_vertex_resources_motion_9) },
    { ai_enemy_resource_descriptor_fields_5(&shared_vertex_resources_motion_1) },
    { ai_enemy_resource_descriptor_fields_6(&shared_vertex_resources_motion_12) },
    { ai_enemy_resource_descriptor_fields_7(&shared_vertex_resources_motion_11) },
    { ai_enemy_resource_descriptor_fields_8(&shared_vertex_resources_motion_3) },
    { ai_enemy_resource_descriptor_fields_9(&shared_vertex_resources_motion_3) },
    { ai_enemy_resource_descriptor_fields_10(&shared_vertex_resources_motion_2) },
    { ai_enemy_resource_descriptor_fields_11(&shared_vertex_resources_motion_5) },
    { ai_enemy_resource_descriptor_fields_12(&shared_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_13(&shared_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_14(&shared_vertex_resources_motion_6) },
    { ai_enemy_resource_descriptor_fields_15(&shared_vertex_resources_motion_7) },
    { ai_enemy_resource_descriptor_fields_16(&shared_vertex_resources_motion_8) },
};

char ai_enemy_e_aitex_name[] __attribute__((aligned(4))) = "E_AITEX";

char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

#define INCLUDE_AI_ENEMY_TEXTURE_TASKS
