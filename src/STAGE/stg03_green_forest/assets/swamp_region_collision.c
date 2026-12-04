#include "assets/stg03D/swamp_region_collision.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

f32 jungle_swamp_region_collision_float_value =
ASSET_lbl_3_data_127E8
;
s32 green_forest_swamp_region_collision_signed_words =
ASSET_green_forest_swamp_region_collision_signed_words
;
CCL_INFO green_forest_swamp_region_collision_collision_shapes = {
ASSET_green_forest_swamp_region_collision_collision_shapes
};

#include "assets/stg03D/stage_paths.inc"

#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern void path_rail_init(task *);
extern void path_join_step(task *);

PATH_TABLE green_forest_stage_paths_route_points_1[60] = {
ASSET_green_forest_stage_paths_route_points_1
};

PATH_TAG green_forest_stage_paths_route_1 = {
#include "assets/stg03D/green_forest_stage_paths_route_1.inc"
    green_forest_stage_paths_route_1_fields_0(green_forest_stage_paths_route_points_1, (void *)path_join_step)
};

PATH_TABLE green_forest_stage_paths_route_points_2[60] = {
ASSET_green_forest_stage_paths_route_points_2
};

PATH_TAG green_forest_stage_paths_route_2 = {
#include "assets/stg03D/green_forest_stage_paths_route_2.inc"
    green_forest_stage_paths_route_2_fields_0(green_forest_stage_paths_route_points_2, (void *)path_join_step)
};

PATH_TABLE green_forest_stage_paths_route_points_3[60] = {
ASSET_green_forest_stage_paths_route_points_3
};

PATH_TAG green_forest_stage_paths_route_3 = {
#include "assets/stg03D/green_forest_stage_paths_route_3.inc"
    green_forest_stage_paths_route_3_fields_0(green_forest_stage_paths_route_points_3, (void *)path_join_step)
};

PATH_TABLE green_forest_stage_paths_route_points_4[61] = {
ASSET_green_forest_stage_paths_route_points_4
};

PATH_TAG green_forest_stage_paths_route_4 = {
#include "assets/stg03D/green_forest_stage_paths_route_4.inc"
    green_forest_stage_paths_route_4_fields_0(green_forest_stage_paths_route_points_4, (void *)path_join_step)
};

PATH_TABLE green_forest_stage_paths_route_points_5[34] = {
ASSET_green_forest_stage_paths_route_points_5
};

PATH_TAG green_forest_stage_paths_route_5 = {
#include "assets/stg03D/green_forest_stage_paths_route_5.inc"
    green_forest_stage_paths_route_5_fields_0(green_forest_stage_paths_route_points_5, (void *)path_rail_init)
};

PATH_TABLE green_forest_stage_paths_route_points_6[3] = {
ASSET_green_forest_stage_paths_route_points_6
};

PATH_TAG green_forest_stage_paths_route_6 = {
#include "assets/stg03D/green_forest_stage_paths_route_6.inc"
    green_forest_stage_paths_route_6_fields_0(green_forest_stage_paths_route_points_6, (void *)path_rail_init)
};

PATH_TABLE green_forest_stage_paths_route_points_7[3] = {
ASSET_green_forest_stage_paths_route_points_7
};

PATH_TAG green_forest_stage_paths_route_7 = {
#include "assets/stg03D/green_forest_stage_paths_route_7.inc"
    green_forest_stage_paths_route_7_fields_0(green_forest_stage_paths_route_points_7, (void *)path_rail_init)
};

PATH_TABLE green_forest_stage_paths_route_points_8[5] = {
ASSET_green_forest_stage_paths_route_points_8
};

PATH_TAG green_forest_stage_paths_route_8 = {
#include "assets/stg03D/green_forest_stage_paths_route_8.inc"
    green_forest_stage_paths_route_8_fields_0(green_forest_stage_paths_route_points_8, (void *)path_rail_init)
};

PATH_TABLE green_forest_stage_paths_route_points_9[20] = {
ASSET_green_forest_stage_paths_route_points_9
};

PATH_TAG green_forest_stage_paths_route_9 = {
#include "assets/stg03D/green_forest_stage_paths_route_9.inc"
    green_forest_stage_paths_route_9_fields_0(green_forest_stage_paths_route_points_9, (void *)path_rail_init)
};

PATH_TABLE green_forest_stage_paths_route_points_10[22] = {
ASSET_green_forest_stage_paths_route_points_10
};

PATH_TAG green_forest_stage_paths_route_10 = {
#include "assets/stg03D/green_forest_stage_paths_route_10.inc"
    green_forest_stage_paths_route_10_fields_0(green_forest_stage_paths_route_points_10, (void *)path_rail_init)
};

PATH_TABLE green_forest_stage_paths_route_points_11[19] = {
ASSET_green_forest_stage_paths_route_points_11
};

PATH_TAG green_forest_stage_paths_route_11 = {
#include "assets/stg03D/green_forest_stage_paths_route_11.inc"
    green_forest_stage_paths_route_11_fields_0(green_forest_stage_paths_route_points_11, (void *)path_rail_init)
};

PATH_TABLE green_forest_stage_paths_route_points_12[13] = {
ASSET_green_forest_stage_paths_route_points_12
};

PATH_TAG green_forest_stage_paths_route_12 = {
#include "assets/stg03D/green_forest_stage_paths_route_12.inc"
    green_forest_stage_paths_route_12_fields_0(green_forest_stage_paths_route_points_12, (void *)path_rail_init)
};

PATH_TAG *green_forest_stage_paths_route_table[13] = {
#include "assets/stg03D/green_forest_stage_paths_route_table.inc"
    green_forest_stage_paths_route_table_fields_0(&green_forest_stage_paths_route_1, &green_forest_stage_paths_route_2, &green_forest_stage_paths_route_3, &green_forest_stage_paths_route_4, &green_forest_stage_paths_route_5, &green_forest_stage_paths_route_6, &green_forest_stage_paths_route_7, &green_forest_stage_paths_route_8, &green_forest_stage_paths_route_9, &green_forest_stage_paths_route_10, &green_forest_stage_paths_route_11, &green_forest_stage_paths_route_12),
};
char green_forest_junglenbg_text[10] __attribute__((aligned(4))) = "junglenbg";
