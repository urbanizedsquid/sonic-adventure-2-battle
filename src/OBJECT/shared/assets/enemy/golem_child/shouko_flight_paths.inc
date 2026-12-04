#include "assets/boss_bigfootD/f020_flight_paths.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/path.h"

typedef struct {
    Sint16 angleX;
    Sint16 angleZ;
    Float length;
    NJS_POINT3 position;
} StagePathAnglePointGC;
size_assert(StagePathAnglePointGC, 20);
size_assert(PATH_TAG, 16);

StagePathAnglePointGC big_foot_path_bomber_paths_stage_path_angle_point_gc_records_1[60] = {
ASSET_big_foot_path_bomber_paths_stage_path_angle_point_gc_records_1
};

PATH_TAG big_foot_arena_routes_1 = {
#include "assets/boss_bigfootD/big_foot_arena_routes_1.inc"
    big_foot_arena_routes_1_fields_0(big_foot_path_bomber_paths_stage_path_angle_point_gc_records_1, NULL)
};

StagePathAnglePointGC big_foot_path_bomber_paths_stage_path_angle_point_gc_records_2[16] = {
ASSET_big_foot_path_bomber_paths_stage_path_angle_point_gc_records_2
};

PATH_TAG big_foot_arena_routes_2 = {
#include "assets/boss_bigfootD/big_foot_arena_routes_2.inc"
    big_foot_arena_routes_2_fields_0(big_foot_path_bomber_paths_stage_path_angle_point_gc_records_2, NULL)
};
