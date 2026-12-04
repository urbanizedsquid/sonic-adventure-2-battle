/** Weapons Bed's Shouko bomber and its stage route and collision triggers. */
/* Keep Weapons Bed's path symbols while sharing the published paths. */
#define shared_path_bomber_paths_route_points_1 weapons_bed_shared_path_bomber_paths_route_points_1
#define shared_path_bomber_paths_routes_1 weapons_bed_path_bomber_paths_routes_1
#define shared_path_bomber_paths_route_points_2 weapons_bed_shared_path_bomber_paths_route_points_2
#define shared_path_bomber_paths_routes_2 weapons_bed_path_bomber_paths_routes_2

#include "src/OBJECT/shared/assets/enemy/path/path_bomber_paths.inc"

#include "src/OBJECT/shared/assets/terrain/collision/path_bomber_collision.inc"

#include "common/enemy_shouko.h"

extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_5_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_4_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_3_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_2_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_chunk_object_01_model;

NJS_CNK_MODEL *enemy_shouko_chunk_model_pointers[8] = {
    &metal_harbor_enemy_shouko_01_child_sibling_5_model,
    &metal_harbor_enemy_shouko_01_child_sibling_4_model,
    &metal_harbor_enemy_shouko_01_child_sibling_3_model,
    &metal_harbor_enemy_shouko_01_child_sibling_2_model,
    &metal_harbor_enemy_shouko_01_child_sibling_model,
    &metal_harbor_enemy_shouko_01_child_model,
    &metal_harbor_enemy_shouko_chunk_object_01_model,
    NULL,
};

extern PATH_TAG weapons_bed_path_bomber_paths_routes_1;
extern PATH_TAG weapons_bed_path_bomber_paths_routes_2;

PATH_TAG *enemy_shouko_route_pointers[2] = {
    &weapons_bed_path_bomber_paths_routes_1,
    &weapons_bed_path_bomber_paths_routes_2,
};
