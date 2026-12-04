#include "assets/stg36D/f020_projectile_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO enemy_shouko_collision_shapes_02[2] = {
ASSET_enemy_shouko_collision_shapes_02
};

CCL_INFO enemy_shouko_collision_shapes_03 = {
ASSET_enemy_shouko_collision_shapes_03
};

u32 enemy_shouko_unsigned_word[2] = {
ASSET_enemy_shouko_unsigned_word
};

NJS_POINT3 enemy_shouko_points[2] = {
ASSET_enemy_shouko_points
};

char enemy_shouko_enemy_shouko_bullet_executor_name[26] __attribute__((aligned(4))) = "EnemyShoukoBulletExecutor";

CCL_INFO enemy_shouko_collision_shapes_04[2] = {
ASSET_enemy_shouko_collision_shapes_04
};

char enemy_shouko_enemy_shouko_bomb_executor_name[24] __attribute__((aligned(4))) = "EnemyShoukoBombExecutor";
