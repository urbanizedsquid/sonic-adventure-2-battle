#include "src/STAGE/shared/assets/scene/models/chunk_models.inc"

NJS_CNK_OBJECT enemy_shouko_chunk_object_01 = {
#include "assets/stg47D/e/nemy_shouko_chunk_object_01.inc"
    nemy_shouko_chunk_object_01_fields_0(&shared_chunk_models_chunk_models_13, &shared_chunk_models_chunk_objects_12)
};

#include "src/OBJECT/shared/assets/terrain/geometry/ggc0110_geometry.inc"

#include "src/OBJECT/shared/assets/terrain/collision/path_bomber_routes_and_collision.inc"

#include "MAIN/path_local.h"
#include "samt/ninja/njchunk.h"

extern NJS_CNK_MODEL shared_chunk_models_chunk_models_7;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_8;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_9;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_10;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_11;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_12;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_13;
extern PATH_TAG shared_path_bomber_routes_and_collision_routes_1;
extern PATH_TAG shared_path_bomber_routes_and_collision_routes_2;

NJS_CNK_MODEL *enemy_shouko_chunk_model_pointers[8] = {
#include "assets/stg47D/enemy_shouko_chunk_model_pointers.inc"
    enemy_shouko_chunk_model_pointers_fields_0(&shared_chunk_models_chunk_models_7, &shared_chunk_models_chunk_models_8, &shared_chunk_models_chunk_models_9, &shared_chunk_models_chunk_models_10, &shared_chunk_models_chunk_models_11, &shared_chunk_models_chunk_models_12, &shared_chunk_models_chunk_models_13),
};

PATH_TAG *enemy_shouko_route_pointers[2] = { &shared_path_bomber_routes_and_collision_routes_1, &shared_path_bomber_routes_and_collision_routes_2 };
