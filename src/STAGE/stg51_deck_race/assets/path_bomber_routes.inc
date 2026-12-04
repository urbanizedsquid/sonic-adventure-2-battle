#include "assets/stg51D/path_bomber_routes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "MAIN/path_local.h"





extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_5_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_4_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_3_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_2_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_model;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_chunk_object_01_model;

ShortAnglePathPoint short_deck_2p_path_bomber_routes_short_angle_path_points_01[60] = {
ASSET_short_deck_2p_path_bomber_routes_short_angle_path_points_01
};

PATH_TAG short_deck_2p_path_bomber_routes_path_01 = {
#include "assets/stg51D/short_deck_2p_path_bomber_routes_path_01.inc"
    short_deck_2p_path_bomber_routes_path_01_fields_0(short_deck_2p_path_bomber_routes_short_angle_path_points_01, NULL)
};

ShortAnglePathPoint short_deck_2p_path_bomber_routes_short_angle_path_points_02[16] = {
ASSET_short_deck_2p_path_bomber_routes_short_angle_path_points_02
};

PATH_TAG short_deck_2p_path_bomber_routes_path_02 = {
#include "assets/stg51D/short_deck_2p_path_bomber_routes_path_02.inc"
    short_deck_2p_path_bomber_routes_path_02_fields_0(short_deck_2p_path_bomber_routes_short_angle_path_points_02, NULL)
};

CCL_INFO enemy_shouko_collision_shapes_01[6] = {
ASSET_enemy_shouko_collision_shapes_01
};

NJS_CNK_MODEL *enemy_shouko_chunk_model_pointers[8] = {
#include "assets/stg51D/enemy_shouko_chunk_model_pointers.inc"
    enemy_shouko_chunk_model_pointers_fields_0(&metal_harbor_enemy_shouko_01_child_sibling_5_model, &metal_harbor_enemy_shouko_01_child_sibling_4_model, &metal_harbor_enemy_shouko_01_child_sibling_3_model, &metal_harbor_enemy_shouko_01_child_sibling_2_model, &metal_harbor_enemy_shouko_01_child_sibling_model, &metal_harbor_enemy_shouko_01_child_model, &metal_harbor_enemy_shouko_chunk_object_01_model),
};

PATH_TAG *enemy_shouko_route_pointers[2] = { &short_deck_2p_path_bomber_routes_path_01, &short_deck_2p_path_bomber_routes_path_02 };
