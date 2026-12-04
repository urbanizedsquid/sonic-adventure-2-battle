#ifndef CHAO_GROWTREE_PARAMETERS_H
#define CHAO_GROWTREE_PARAMETERS_H

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>

/* Collision and save data. */
extern const CCL_INFO alo_create_grow_tree_collision_shapes[9];
extern const NJS_POINT3 alGrowTreeFruitOffset;
extern const f32 chao_growtree_save_growth_scale;
extern const f32 chao_growtree_save_fruit_growth_scale;
extern const char ALO_GrowTreeExecutorTaskName[];
extern const f32 chao_growtree_growth_step_and_restore_scale;
extern const f32 al_growtree_collision_parameters_float_one;
extern const f32 chao_growtree_fruit_swing_counter_random_range;
extern const f32 chaoGardenTreeRandUnitScale;
extern const f32 chao_growtree_restore_fruit_growth_scale;
extern const f32 chao_growtree_spawn_ground_y_offset;

/* Growth and drawing parameters. */
extern const f32 chao_growtree_seed_draw_scale_and_fruit_y_offset;
extern const f32 al_growtree_growth_parameters_float_zero;
extern const f32 chao_growtree_shadow_height_offset;
extern const f32 chao_growtree_trunk_shadow_horizontal_scale;
extern const f32 al_growtree_growth_parameters_float_two;
extern const f32 chao_growtree_leaf_shadow_depth_base_1;
extern const f32 chao_growtree_scale_spring_and_leaf_shadow_gain;
extern const f32 chao_growtree_scale_damping_and_shadow_z_offset;
extern const f32 chao_growtree_leaf_shadow_depth_base_2;
extern const f32 chao_growtree_outer_leaf_shadow_x_scale;
extern const f32 chao_growtree_leaf_shadow_depth_base_3;
extern const f32 chao_growtree_leaf_shadow_depth_base_4;
extern const f32 chao_growtree_sway_angle_scale;
extern const f32 chao_growtree_fruit_swing_gain_and_drop_growth_gate;
extern const f32 chao_growtree_fruit_draw_sway_gain;
extern const f32 chao_growtree_watered_sapling_growth_step;
extern const f32 chao_growtree_thirsty_sapling_growth_step;
extern const f32 chao_growtree_roll_gain_and_leaf_width_cap;
extern const f64 chao_growtree_touch_radians_to_angle_units;

/* Swing and fruit drop parameters. */
extern const f32 chao_growtree_swing_release_threshold;
extern const f32 chao_growtree_swing_engagement_threshold;
extern const f32 alTreeFruitTargetGrowthStep;
extern const f32 alTreeFruitGrowthStep;
extern const f32 alTreeFruitDropGrowthThreshold;
extern const f32 alTreeFruitRandomDropChance;
extern const f32 chao_growtree_initial_fruit_growth_random_range;
extern const f32 chao_growtree_dropped_fruit_horizontal_kick;
extern const f32 alo_grow_tree_executor_float_half;
extern const f32 alo_grow_tree_executor_float_minus_one;
extern const f64 chao_growtree_dropped_fruit_degrees_to_angle_units;
extern const f32 chao_growtree_dropped_fruit_heading_range_degrees;
extern const f32 chao_growtree_fruit_width_cap;
extern const f32 chao_growtree_fruit_width_decay;
extern const f32 chao_growtree_leaf_width_swing_gain;
extern const f32 alGrowTreeLeafWidthDecay;

#endif
