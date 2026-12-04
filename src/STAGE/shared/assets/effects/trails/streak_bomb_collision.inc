#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

#ifndef STREAK_BOMB_UV_KEYS
extern s16 prison_lane_enemy_bomb_models_signed_halfwords[];
#define STREAK_BOMB_UV_KEYS prison_lane_enemy_bomb_models_signed_halfwords
#endif

UVCHANGEINFO enemy_bomb_resource_descriptor = {
    2, 0xFFEC0000u, 1, NULL, STREAK_BOMB_UV_KEYS, NULL, NULL, NULL, 0, 0,
};

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
    { 0, 1, 112, 44, 0x0038A000u, { 0.0f, 0.0f, 0.0f },
      7.19999981f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f },
      5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f },
      2.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO enemy_bomb_collision_shapes_02[3] = {
    { 0, 1, 112, 44, 0x0038A010u, { 0.0f, 0.0f, 0.0f },
      22.0f, 15.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f },
      5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f },
      0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO enemy_bomb_collision_shapes_03[4] = {
    { 0, 1, 112, 44, 0x0000A010u, { 0.0f, 0.0f, 0.0f },
      7.19999981f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f },
      5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f },
      3.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f },
      5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
