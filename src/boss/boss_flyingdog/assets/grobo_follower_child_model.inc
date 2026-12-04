#include "assets/boss_hotshotD/grobo_follower.inc"

#include "OBJECT/chunk_normal_stream4.h"
#include <samt/core.h>
#include <OBJECT/chunk_geometry.h>



Sint16 flying_dog_grobo_follower_child_model_chunk_object_model_polygon_list[26] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_polygons
};

CnkNormalStream4 flying_dog_grobo_follower_child_model_vertex_list = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_vertices
};

NJS_CNK_MODEL flying_dog_grobo_follower_child_model_chunk_object_model = {
#include "assets/boss_fdogD/flying_dog_grobo_follower_child_model_chunk_object_model.inc"
    flying_dog_grobo_follower_child_model_chunk_object_model_fields_0((Sint32 *)&flying_dog_grobo_follower_child_model_vertex_list, flying_dog_grobo_follower_child_model_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_grobo_follower_child_model_chunk_object = {
#include "assets/boss_fdogD/flying_dog_grobo_follower_child_model_chunk_object.inc"
    flying_dog_grobo_follower_child_model_chunk_object_fields_0(&flying_dog_grobo_follower_child_model_chunk_object_model)
};
