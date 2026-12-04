#include "assets/stg14D/flying_enemy_linked_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} RadicalHighwayFlyingEnemyVertexStream;
size_assert(RadicalHighwayFlyingEnemyVertexStream, 1116);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_12;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_11;

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg14D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&shared_flying_enemy_models_chunk_models_12, NULL, NULL)
};

Sint16 radical_highway_flying_enemy_linked_models_signed_halfwords[442] = {
ASSET_radical_highway_flying_enemy_linked_models_signed_halfwords
};

RadicalHighwayFlyingEnemyVertexStream radical_highway_flying_enemy_linked_models_vertex_commands = {
ASSET_radical_highway_flying_enemy_linked_models_vertex_commands
};

NJS_CNK_MODEL radical_highway_flying_enemy_linked_models_chunk_models = {
#include "assets/stg14D/radical_highway_flying_enemy_linked_models_chunk_models.inc"
    radical_highway_flying_enemy_linked_models_chunk_models_fields_0((Sint32*)&radical_highway_flying_enemy_linked_models_vertex_commands, radical_highway_flying_enemy_linked_models_signed_halfwords)
};

NJS_CNK_OBJECT radical_highway_flying_enemy_linked_models_chunk_objects = {
#include "assets/stg14D/radical_highway_flying_enemy_linked_models_chunk_objects.inc"
    radical_highway_flying_enemy_linked_models_chunk_objects_fields_0(&radical_highway_flying_enemy_linked_models_chunk_models, &golem_chunk_object_03, &shared_flying_enemy_models_chunk_objects_11)
};
