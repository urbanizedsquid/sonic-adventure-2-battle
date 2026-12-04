#include "assets/stg32D/chain_enemy_weighted_mesh.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 meteor_herd_chain_enemy_weighted_mesh_polygons_01[];

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight_q8;
    Uint16 cache_index;
} CnkWeightedNormalVertex;
size_assert(CnkWeightedNormalVertex, 28);

typedef struct {
    Uint32 normal_header;
    Uint16 normal_count;
    Uint16 normal_first_index;
    CnkNormalVertex normal_vertices[55];
    Uint32 weighted_header;
    Uint16 weighted_count;
    Uint16 weighted_first_index;
    CnkWeightedNormalVertex weighted_vertices[4];
    Uint32 end;
} CnkMixedNormalWeightedStream55x4;
size_assert(CnkMixedNormalWeightedStream55x4, 1452);

CnkMixedNormalWeightedStream55x4 meteor_herd_chain_enemy_weighted_mesh_vertices_01 = {
ASSET_meteor_herd_chain_enemy_weighted_mesh_vertices_01
};

NJS_CNK_MODEL meteor_herd_chain_enemy_weighted_mesh_model_01 = {
#include "assets/stg32D/meteor_herd_chain_enemy_weighted_mesh_model_01.inc"
    meteor_herd_chain_enemy_weighted_mesh_model_01_fields_0((Sint32*)&meteor_herd_chain_enemy_weighted_mesh_vertices_01, meteor_herd_chain_enemy_weighted_mesh_polygons_01)
};

extern NJS_CNK_OBJECT meteor_herd_chain_enemy_texture_bank_object;

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))

#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

NJS_CNK_OBJECT chain_enemy_chunk_object_01 = {
#include "assets/stg32D/chain_enemy_chunk_object_01.inc"
    chain_enemy_chunk_object_01_fields_0(&meteor_herd_chain_enemy_weighted_mesh_model_01, &meteor_herd_chain_enemy_texture_bank_object, NULL)
};

Sint16 meteor_herd_chain_enemy_weighted_mesh_polygons_02[307] = {
ASSET_meteor_herd_chain_enemy_weighted_mesh_polygons_02
};

struct ChainEnemyWeightedMeshMixedNormalVertices38 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[2];
    } block_1;
    Uint32 end;
} meteor_herd_chain_enemy_weighted_mesh_vertices_02 = {
ASSET_meteor_herd_chain_enemy_weighted_mesh_vertices_02
};
size_assert(struct ChainEnemyWeightedMeshMixedNormalVertices38, 0x3AC);

NJS_CNK_MODEL meteor_herd_chain_enemy_weighted_mesh_model = {
#include "assets/stg32D/meteor_herd_chain_enemy_weighted_mesh_model.inc"
    meteor_herd_chain_enemy_weighted_mesh_model_fields_0((Sint32 *)&meteor_herd_chain_enemy_weighted_mesh_vertices_02, meteor_herd_chain_enemy_weighted_mesh_polygons_02)
};

NJS_CNK_OBJECT meteor_herd_chain_enemy_weighted_mesh_object = {
#include "assets/stg32D/meteor_herd_chain_enemy_weighted_mesh_object.inc"
    meteor_herd_chain_enemy_weighted_mesh_object_fields_0(&meteor_herd_chain_enemy_weighted_mesh_model, NULL, &chain_enemy_chunk_object_01)
};

Sint16 meteor_herd_chain_enemy_weighted_mesh_polygons_03[113] = {
ASSET_meteor_herd_chain_enemy_weighted_mesh_polygons_03
};

struct ChainEnemyWeightedMesh3MixedNormalVertices17 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} meteor_herd_chain_enemy_weighted_mesh_vertices_03 = {
ASSET_meteor_herd_chain_enemy_weighted_mesh_vertices_03
};
size_assert(struct ChainEnemyWeightedMesh3MixedNormalVertices17, 0x1C4);

NJS_CNK_MODEL meteor_herd_chain_enemy_chunk_object_02_child_7_model = {
#include "assets/stg32D/meteor/herd_data_semantic_remaining_000b97f0_000baffc_01_model.inc"
    herd_data_semantic_remaining_000b97f0_000baffc_01_model_fields_0((Sint32 *)&meteor_herd_chain_enemy_weighted_mesh_vertices_03, meteor_herd_chain_enemy_weighted_mesh_polygons_03)
};
