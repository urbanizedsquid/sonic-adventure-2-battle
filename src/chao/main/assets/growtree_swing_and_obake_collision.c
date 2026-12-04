#include <chao/shared/growtree_parameters.h>

#include "assets/ChaoMain/growtree_swing_and_obake_collision.inc"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

const f32 chao_growtree_swing_release_threshold =
ASSET_lbl_60_rodata_86D0
;
const f32 chao_growtree_swing_engagement_threshold =
ASSET_lbl_60_rodata_86D4
;
const f32 alTreeFruitTargetGrowthStep =
ASSET_alTreeFruitTargetGrowthStep
;
const f32 alTreeFruitGrowthStep =
ASSET_alTreeFruitGrowthStep
;
const f32 alTreeFruitDropGrowthThreshold =
ASSET_alTreeFruitDropGrowthThreshold
;
const f32 alTreeFruitRandomDropChance =
ASSET_alTreeFruitRandomDropChance
;
const f32 chao_growtree_initial_fruit_growth_random_range =
ASSET_lbl_60_rodata_86E8
;
const f32 chao_growtree_dropped_fruit_horizontal_kick =
ASSET_lbl_60_rodata_86EC
;
const f32 alo_grow_tree_executor_float_half =
ASSET_alo_grow_tree_executor_float_half
;
const f32 alo_grow_tree_executor_float_minus_one =
ASSET_alo_grow_tree_executor_float_minus_one
;
const f64 chao_growtree_dropped_fruit_degrees_to_angle_units =
ASSET_growtree_swing_and_obake_collision_collision_shapes
;
const f32 chao_growtree_dropped_fruit_heading_range_degrees =
ASSET_lbl_60_rodata_8700
;
const f32 chao_growtree_fruit_width_cap =
ASSET_lbl_60_rodata_8704
;
const f32 chao_growtree_fruit_width_decay =
ASSET_lbl_60_rodata_8708
;
const f32 chao_growtree_leaf_width_swing_gain =
ASSET_lbl_60_rodata_870C
;
const f32 alGrowTreeLeafWidthDecay = 0.986f;

const CCL_INFO alo_obake_head_create_collision_shapes[3] ATTRIBUTE_ALIGN(8) = {
ASSET_alo_obake_head_create_collision_shapes
};
