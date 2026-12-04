#include "assets/boss_bigfootD/shouko_projectile_settings.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO enemy_shouko_collision_shapes_02[2] = {
    { 0, 4, -16, 4, 0x00382000u, { 0.0f, 0.0f, 0.0f },
      1.0f, 1.0f, 1.0f, 0.0f, 0, 0, 0 },
    { 0, 0, -16, 4, 0x00382000u, { 0.0f, 0.0f, 0.0f },
      1.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO enemy_shouko_collision_shapes_03 = {
    13, 0, 0, -31, 0x00888400u, { 0.0f, 0.0f, 0.0f },
    2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0,
};

u32 enemy_shouko_unsigned_word[2] = {
ASSET_enemy_shouko_unsigned_word
};

NJS_POINT3 enemy_shouko_points[2] = {
ASSET_enemy_shouko_points
};

char enemy_shouko_enemy_shouko_bullet_executor_name[] __attribute__((aligned(4))) = "EnemyShoukoBulletExecutor";

CCL_INFO enemy_shouko_collision_shapes_04[2] = {
    { 13, 6, 112, -31, 0x00002200u, { 0.0f, 0.0f, 0.0f },
      4.0f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 13, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f },
      5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char enemy_shouko_enemy_shouko_bomb_executor_name[] __attribute__((aligned(4))) = "EnemyShoukoBombExecutor";
