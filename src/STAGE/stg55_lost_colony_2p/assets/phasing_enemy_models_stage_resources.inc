#ifndef PHASING_ENEMY_MODELS_BOUND_RUNTIME
#include "assets/stg55D/phasing_enemy_models.inc"
#else
#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_MOTION lost_colony_2p_phasing_enemy_models_motion = {
#include "assets/stg55D/lost_colony_2p_phasing_enemy_models_motion.inc"
    lost_colony_2p_phasing_enemy_models_motion_fields_0(shared_phasing_enemy_models_motion_tracks_copy)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg55D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&PhasingEnemyChild5ChunkModel, &PhasingEnemyChild4ChunkModel, &PhasingEnemyChild3ChunkModel, &PhasingEnemyChild2ChunkModel, &PhasingEnemyChild1ChunkModel),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg55D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&lost_colony_2p_phasing_enemy_models_motion)
};

char animated_enemy_e_goldtex_name[] ATTRIBUTE_ALIGN(4) = "E_GOLDTEX";
char animated_enemy_man_tex_name[] ATTRIBUTE_ALIGN(4) = "ManTex";
#endif
