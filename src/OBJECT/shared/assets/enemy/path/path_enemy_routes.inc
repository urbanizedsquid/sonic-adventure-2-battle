#include "assets/stg21D/path_enemy_routes.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
size_assert(CCL_INFO, 48);

extern PATH_TABLE sand_ocean_sdk_scene_assets_route_points[17];

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg21D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(sand_ocean_sdk_scene_assets_route_points, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_1[13] = {
ASSET_shared_path_enemy_routes_route_points_1
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg21D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(shared_path_enemy_routes_route_points_1, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_2[27] = {
ASSET_shared_path_enemy_routes_route_points_2
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg21D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(shared_path_enemy_routes_route_points_2, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_3[16] = {
ASSET_shared_path_enemy_routes_route_points_3
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg21D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(shared_path_enemy_routes_route_points_3, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_4[67] = {
ASSET_shared_path_enemy_routes_route_points_4
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg21D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(shared_path_enemy_routes_route_points_4, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_5[32] = {
ASSET_shared_path_enemy_routes_route_points_5
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg21D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(shared_path_enemy_routes_route_points_5, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_6[4] = {
ASSET_shared_path_enemy_routes_route_points_6
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg21D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(shared_path_enemy_routes_route_points_6, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_7[11] = {
ASSET_shared_path_enemy_routes_route_points_7
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg21D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(shared_path_enemy_routes_route_points_7, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_8[25] = {
ASSET_shared_path_enemy_routes_route_points_8
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg21D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(shared_path_enemy_routes_route_points_8, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_9[17] = {
ASSET_shared_path_enemy_routes_route_points_9
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg21D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(shared_path_enemy_routes_route_points_9, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_10[11] = {
ASSET_shared_path_enemy_routes_route_points_10
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg21D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(shared_path_enemy_routes_route_points_10, NULL)
};

PATH_TABLE shared_path_enemy_routes_route_points_11[27] = {
ASSET_shared_path_enemy_routes_route_points_11
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg21D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(shared_path_enemy_routes_route_points_11, NULL)
};

CCL_INFO sand_ocean_path_enemy_routes_collision_shapes[6] = {
ASSET_sand_ocean_path_enemy_routes_collision_shapes
};
