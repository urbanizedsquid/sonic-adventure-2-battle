#include "assets/stg10D/path_bomber_paths.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

PATH_TABLE shared_path_bomber_paths_route_points_1[60] = {
ASSET_shared_path_bomber_paths_route_points_1
};

PATH_TAG shared_path_bomber_paths_routes_1 = {
#include "assets/boss_last1D/shared_path_bomber_paths_routes_1.inc"
    shared_path_bomber_paths_routes_1_fields_0(shared_path_bomber_paths_route_points_1, NULL)
};

PATH_TABLE shared_path_bomber_paths_route_points_2[16] = {
ASSET_shared_path_bomber_paths_route_points_2
};

PATH_TAG shared_path_bomber_paths_routes_2 = {
#include "assets/boss_last1D/shared_path_bomber_paths_routes_2.inc"
    shared_path_bomber_paths_routes_2_fields_0(shared_path_bomber_paths_route_points_2, NULL)
};
