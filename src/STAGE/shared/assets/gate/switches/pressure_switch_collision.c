#include "assets/stg09D/pressure_switch_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

Uint32 prison_lane_pressure_switch_collision_unsigned_words_1 =
ASSET_prison_lane_pressure_switch_collision_unsigned_words_1
;
Uint32 prison_lane_pressure_switch_collision_unsigned_words_2 =
ASSET_prison_lane_pressure_switch_collision_unsigned_words_2
;
Uint32 prison_lane_pressure_switch_collision_unsigned_words_3 =
ASSET_prison_lane_pressure_switch_collision_unsigned_words_3
;

CCL_INFO prison_lane_pressure_switch_collision_collision_shapes[2] = {
ASSET_prison_lane_pressure_switch_collision_collision_shapes
};
