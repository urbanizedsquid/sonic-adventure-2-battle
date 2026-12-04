#include "assets/stg47D/path_bomber_routes_and_collision.inc"

#include "MAIN/path_local.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

ShortAnglePathPoint shared_path_bomber_routes_and_collision_short_angle_path_point_records_1[60] = {
ASSET_shared_path_bomber_routes_and_collision_short_angle_path_point_records_1
};

PATH_TAG shared_path_bomber_routes_and_collision_routes_1 = {
#include "assets/stg47D/shared_path_bomber_routes_and_collision_routes_1.inc"
    shared_path_bomber_routes_and_collision_routes_1_fields_0(shared_path_bomber_routes_and_collision_short_angle_path_point_records_1, NULL)
};

ShortAnglePathPoint shared_path_bomber_routes_and_collision_short_angle_path_point_records_2[16] = {
ASSET_shared_path_bomber_routes_and_collision_short_angle_path_point_records_2
};

PATH_TAG shared_path_bomber_routes_and_collision_routes_2 = {
#include "assets/stg47D/shared_path_bomber_routes_and_collision_routes_2.inc"
    shared_path_bomber_routes_and_collision_routes_2_fields_0(shared_path_bomber_routes_and_collision_short_angle_path_point_records_2, NULL)
};

CCL_INFO enemy_shouko_collision_shapes_01[6] = {
ASSET_enemy_shouko_collision_shapes_01
};
