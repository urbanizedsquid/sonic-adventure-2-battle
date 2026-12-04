#include "assets/stg10D/stage_paths_and_sea_texture_keys.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern void path_rail_init(task *);
extern void path_join_step(task *);

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_1[50] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_1
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_1 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_1.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_1_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_1, (void *)path_join_step)
};

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_2[50] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_2
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_2 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_2.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_2_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_2, (void *)path_join_step)
};

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_3[50] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_3
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_3 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_3.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_3_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_3, (void *)path_join_step)
};

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_4[20] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_4
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_4 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_4.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_4_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_4, (void *)path_join_step)
};

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_5[16] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_5
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_5 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_5.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_5_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_5, (void *)path_rail_init)
};

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_6[16] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_6
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_6 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_6.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_6_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_6, (void *)path_rail_init)
};

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_7[16] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_7
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_7 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_7.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_7_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_7, (void *)path_rail_init)
};

PATH_TABLE metal_harbor_stage_paths_and_sea_texture_keys_route_points_8[16] = {
ASSET_metal_harbor_stage_paths_and_sea_texture_keys_route_points_8
};

PATH_TAG metal_harbor_stage_paths_and_sea_texture_keys_route_8 = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_8.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_8_fields_0(metal_harbor_stage_paths_and_sea_texture_keys_route_points_8, (void *)path_rail_init)
};

PATH_TAG *metal_harbor_stage_paths_and_sea_texture_keys_route_table[9] = {
#include "assets/stg10D/metal_harbor_stage_paths_and_sea_texture_keys_route_table.inc"
    metal_harbor_stage_paths_and_sea_texture_keys_route_table_fields_0(&metal_harbor_stage_paths_and_sea_texture_keys_route_1, &metal_harbor_stage_paths_and_sea_texture_keys_route_2, &metal_harbor_stage_paths_and_sea_texture_keys_route_3, &metal_harbor_stage_paths_and_sea_texture_keys_route_4, &metal_harbor_stage_paths_and_sea_texture_keys_route_5, &metal_harbor_stage_paths_and_sea_texture_keys_route_6, &metal_harbor_stage_paths_and_sea_texture_keys_route_7, &metal_harbor_stage_paths_and_sea_texture_keys_route_8),
};

char metal_harbor_tx_sea001_label[10] __attribute__((aligned(4))) = "tx_sea001";
char metal_harbor_tx_sea002_label[10] __attribute__((aligned(4))) = "tx_sea002";
char metal_harbor_tx_sea003_label[10] __attribute__((aligned(4))) = "tx_sea003";
