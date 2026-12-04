#include "assets/stg43D/chain_enemy_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 chain_enemy_signed_halfword_14[];

struct ChainEnemy1DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} shared_chain_enemy_vertices_1 = {
ASSET_shared_chain_enemy_vertices_1
};

NJS_CNK_MODEL chain_enemy_chunk_model_04 = {
#include "assets/stg35D/chain_enemy_chunk_model_04.inc"
    chain_enemy_chunk_model_04_fields_0((Sint32 *)&shared_chain_enemy_vertices_1, chain_enemy_signed_halfword_14)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_31 = {
#include "assets/stg35D/chain_enemy_chunk_object_31.inc"
    chain_enemy_chunk_object_31_fields_0(&chain_enemy_chunk_model_04, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_15[429] = {
ASSET_chain_enemy_signed_halfword_15
};

struct ChainEnemy2DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} shared_chain_enemy_vertices_2 = {
ASSET_shared_chain_enemy_vertices_2
};

NJS_CNK_MODEL chain_enemy_chunk_model_05 = {
#include "assets/stg35D/chain_enemy_chunk_model_05.inc"
    chain_enemy_chunk_model_05_fields_0((Sint32 *)&shared_chain_enemy_vertices_2, chain_enemy_signed_halfword_15)
};

Sint16 chain_enemy_signed_halfword_16[455] = {
ASSET_chain_enemy_signed_halfword_16
};

struct ChainEnemy3DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} shared_chain_enemy_vertices_3 = {
ASSET_shared_chain_enemy_vertices_3
};

NJS_CNK_MODEL chain_enemy_chunk_model_06 = {
#include "assets/stg35D/chain_enemy_chunk_model_06.inc"
    chain_enemy_chunk_model_06_fields_0((Sint32 *)&shared_chain_enemy_vertices_3, chain_enemy_signed_halfword_16)
};

size_assert(struct ChainEnemy1DiffuseVertices72, 1164);
size_assert(struct ChainEnemy2DiffuseVertices74, 1196);
size_assert(struct ChainEnemy3DiffuseVertices58, 940);
