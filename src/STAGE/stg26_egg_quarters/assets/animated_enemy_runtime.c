#include "assets/stg26D/animated_enemy_runtime.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_MDATA2 shared_phasing_enemy_models_motion_tracks_copy[6];
extern NJS_CNK_MODEL PhasingEnemyChild5ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild4ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild3ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild2ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild1ChunkModel;

NJS_MOTION egg_quarters_animated_enemy_runtime_motion = {
#include "assets/stg26D/egg_quarters_animated_enemy_runtime_motion.inc"
    egg_quarters_animated_enemy_runtime_motion_fields_0(shared_phasing_enemy_models_motion_tracks_copy)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg26D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&PhasingEnemyChild5ChunkModel, &PhasingEnemyChild4ChunkModel, &PhasingEnemyChild3ChunkModel, &PhasingEnemyChild2ChunkModel, &PhasingEnemyChild1ChunkModel),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg26D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&egg_quarters_animated_enemy_runtime_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";
char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
