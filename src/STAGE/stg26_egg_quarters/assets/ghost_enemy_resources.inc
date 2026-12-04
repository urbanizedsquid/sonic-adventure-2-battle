#include "assets/stg26D/ghost_models.inc"

#include "src/STAGE/shared/assets/enemy/ghost/ghost_models.inc"

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO ghost_enemy_collision_shapes[6] = {
ASSET_ghost_enemy_collision_shapes
};

NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_01[1] = {
    &shared_ghost_models_chunk_object_4,
};

NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_02[3] = {
    &shared_ghost_models_chunk_object_3, &shared_ghost_models_chunk_object_2, &shared_ghost_models_chunk_object_1,
};

NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_03[3] = {
    &shared_ghost_models_chunk_object_7, &shared_ghost_models_chunk_object_6, &shared_ghost_models_chunk_object_5,
};

NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_04[3] = {
    &shared_ghost_models_chunk_object_10, &shared_ghost_models_chunk_object_9, &shared_ghost_models_chunk_object_8,
};

NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_05[3] = {
    &ghost_enemy_chunk_object_01, &shared_ghost_models_chunk_object_12, &shared_ghost_models_chunk_object_11,
};
