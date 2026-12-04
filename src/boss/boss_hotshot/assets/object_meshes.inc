#include "assets/boss_hotshotD/object_meshes.inc"

#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "src/OBJECT/shared/assets/scene/fixture_models/object_meshes.inc"





NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/boss_hotshotD/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&shared_object_meshes_chunk_model_13, NULL, NULL)
};

Sint16 hot_shot_object_meshes_chunk_object_model_polygons[442] = {
ASSET_hot_shot_object_meshes_chunk_object_model_polygons
};

CnkNormalStream46 hot_shot_object_meshes_chunk_object_model_vertices = {
ASSET_hot_shot_object_meshes_chunk_object_model_vertices
};

NJS_CNK_MODEL hot_shot_object_meshes_chunk_object_model = {
#include "assets/boss_hotshotD/hot_shot_object_meshes_chunk_object_model.inc"
    hot_shot_object_meshes_chunk_object_model_fields_0((Sint32*)&hot_shot_object_meshes_chunk_object_model_vertices, hot_shot_object_meshes_chunk_object_model_polygons)
};

NJS_CNK_OBJECT hot_shot_object_meshes_chunk_object = {
#include "assets/boss_hotshotD/hot_shot_object_meshes_chunk_object.inc"
    hot_shot_object_meshes_chunk_object_fields_0(&hot_shot_object_meshes_chunk_object_model, &golem_chunk_object_01, &shared_object_meshes_chunk_object_11)
};

Sint16 hot_shot_object_meshes_chunk_model_2_polygons[164] = {
ASSET_hot_shot_object_meshes_chunk_model_2_polygons
};

CnkNormalStream18 hot_shot_object_meshes_chunk_model_2_vertices = {
ASSET_hot_shot_object_meshes_chunk_model_2_vertices
};

NJS_CNK_MODEL hot_shot_object_meshes_chunk_model_2 = {
#include "assets/boss_hotshotD/hot_shot_object_meshes_chunk_model_2.inc"
    hot_shot_object_meshes_chunk_model_2_fields_0((Sint32*)&hot_shot_object_meshes_chunk_model_2_vertices, hot_shot_object_meshes_chunk_model_2_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/boss_hotshotD/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&hot_shot_object_meshes_chunk_model_2, &hot_shot_object_meshes_chunk_object, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_1_model_polygons[124] = {
ASSET_hot_shot_model_resources_chunk_object_1_model_polygons
};
