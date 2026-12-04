#include "assets/stg30D/chunk_prop_vertex_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

extern Sint16 final_rush_chunk_prop_vertex_model_model_polygons[52];

CnkNormalVertexList14 final_rush_chunk_prop_vertex_model_model_vertices = {
ASSET_final_rush_chunk_prop_vertex_model_model_vertices
};

NJS_CNK_MODEL final_rush_chunk_prop_vertex_model_model = {
#include "assets/stg30D/final_rush_chunk_prop_vertex_model_model.inc"
    final_rush_chunk_prop_vertex_model_model_fields_0((Sint32*)&final_rush_chunk_prop_vertex_model_model_vertices, final_rush_chunk_prop_vertex_model_model_polygons)
};

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);
typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    /* Every table has one trailing zero word. Green Forest has two extra. */
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

extern NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_2;
extern NJS_CNK_MODEL final_rush_chunk_prop_linked_model_model;
extern NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_1;

ChunkPropModelTable ChunkPropModels = {
    {
        { { &final_rush_chunk_prop_vertex_model_model, &shared_chunk_prop_chunk_models_bank_2 } },
        { { &final_rush_chunk_prop_linked_model_model, &shared_chunk_prop_chunk_models_bank_1 } },
    },
    0,
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

char final_rush_enemy_weapon_and_chunk_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";
