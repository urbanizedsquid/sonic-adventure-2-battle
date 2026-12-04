#include "assets/boss_hotshotD/path_bomber_routes.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

PATH_TABLE hot_shot_path_bomber_routes_route_points_1[60] = {
ASSET_hot_shot_path_bomber_routes_route_points_1
};

PATH_TAG hot_shot_path_bomber_routes_route_1 = {
#include "assets/boss_hotshotD/hot_shot_path_bomber_routes_route_1.inc"
    hot_shot_path_bomber_routes_route_1_fields_0(hot_shot_path_bomber_routes_route_points_1, NULL)
};

PATH_TABLE hot_shot_path_bomber_routes_route_points_2[16] = {
ASSET_hot_shot_path_bomber_routes_route_points_2
};

PATH_TAG hot_shot_path_bomber_routes_route_2 = {
#include "assets/boss_hotshotD/hot_shot_path_bomber_routes_route_2.inc"
    hot_shot_path_bomber_routes_route_2_fields_0(hot_shot_path_bomber_routes_route_points_2, NULL)
};
