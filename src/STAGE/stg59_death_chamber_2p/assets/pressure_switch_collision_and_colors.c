#include "assets/stg59D/pressure_switch_collision_and_colors.inc"

#include <common/pressure_switch.h>

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

u32 shared_bouncing_switch_unsigned_words_1 =
ASSET_shared_bouncing_switch_unsigned_words_1
;
u32 shared_bouncing_switch_unsigned_words_2 =
ASSET_shared_bouncing_switch_unsigned_words_2
;
u32 shared_bouncing_switch_unsigned_words_3 =
ASSET_shared_bouncing_switch_unsigned_words_3
;

CCL_INFO PressureSwitchCollision[2] = {
    { 0, 1, 112, 0, 0, { 0.0f, 5.0f, 0.0f }, 10.2f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 0, 0, { 0.0f, 4.5f, 0.0f }, 2.6f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char death_chamber_2p_pressure_switch_collision_and_colors_sikake_02_128_name[14] __attribute__((aligned(16))) = "sikake_02_128";

char death_chamber_2p_pressure_switch_collision_and_colors_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";
