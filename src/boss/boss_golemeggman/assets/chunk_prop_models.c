#define chunk_prop_models_resource_data egg_golem_eggman_chunk_prop_models_resource_payload
#define cannons_core_tails_scene_vertices_01 egg_golem_eggman_cannons_core_tails_scene_vertices_01
#define cannons_core_tails_scene_model_01 egg_golem_eggman_cannons_core_tails_scene_model_01
#define cannons_core_tails_scene_polygons_01 egg_golem_eggman_cannons_core_tails_scene_polygons_01
#define cannons_core_tails_scene_vertices_02 egg_golem_eggman_cannons_core_tails_scene_vertices_02
#define cannons_core_tails_scene_model_02 egg_golem_eggman_cannons_core_tails_scene_model_02
#define cannons_core_tails_scene_polygons_02 egg_golem_eggman_cannons_core_tails_scene_polygons_02
#define cannons_core_tails_scene_vertices_03 egg_golem_eggman_cannons_core_tails_scene_vertices_03
#define cannons_core_tails_scene_model_03 egg_golem_eggman_cannons_core_tails_scene_model_03
#define cannons_core_tails_scene_polygons_03 egg_golem_eggman_cannons_core_tails_scene_polygons_03
#define cannons_core_tails_scene_vertices_04 egg_golem_eggman_cannons_core_tails_scene_vertices_04
#define cannons_core_tails_scene_model_04 egg_golem_eggman_cannons_core_tails_scene_model_04
#include "src/OBJECT/shared/assets/scene/models/scene_models.inc"

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;

size_assert(ChunkPropModelPair, 8);
size_assert(ChunkPropModelTable, 20);

ChunkPropModelTable ChunkPropModels = {
    {
        { { &egg_golem_eggman_cannons_core_tails_scene_model_04, &egg_golem_eggman_cannons_core_tails_scene_model_02 } },
        { { &egg_golem_eggman_cannons_core_tails_scene_model_03, &egg_golem_eggman_cannons_core_tails_scene_model_01 } },
    },
    0,
};
