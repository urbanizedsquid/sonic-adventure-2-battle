#include "assets/stg43D/chain_enemy_model_trio.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);

/* Chain Enemy models and bindings for Cosmic Wall. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern Sint16 chain_enemy_signed_halfword_11[1657];
extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_02;
extern struct ChainEnemyMeshTrio3FlaggedNormalVertices25 cosmic_wall_chain_enemy_model_trio_03_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_03_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_03;
extern struct ChainEnemyMeshTrio4FlaggedNormalVertices36 cosmic_wall_chain_enemy_model_trio_04_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_04_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_04;
extern struct ChainEnemyMeshTrio5FlaggedNormalVertices31 cosmic_wall_chain_enemy_model_trio_05_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_05_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_05;
extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_06;
extern struct ChainEnemyMeshTrio7MixedNormalVertices16 cosmic_wall_chain_enemy_model_trio_07_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_07_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_07;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;

size_assert(CnkNormalVertexList11, 0x114);

extern Sint16 cosmic_wall_chain_enemy_model_trio_01_model_polygons[114];
extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_object;

CnkNormalVertexList11 cosmic_wall_chain_enemy_model_trio_01_model_vertices = {
ASSET_cosmic_wall_chain_enemy_model_trio_01_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_01_model = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_01_model.inc"
    cosmic_wall_chain_enemy_model_trio_01_model_fields_0((Sint32*)&cosmic_wall_chain_enemy_model_trio_01_model_vertices, cosmic_wall_chain_enemy_model_trio_01_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_01 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_object_01.inc"
    cosmic_wall_chain_enemy_model_trio_object_01_fields_0(&cosmic_wall_chain_enemy_model_trio_01_model, &cosmic_wall_chain_enemy_object, 0)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_02 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_object_02.inc"
    cosmic_wall_chain_enemy_model_trio_object_02_fields_0(NULL, &cosmic_wall_chain_enemy_model_trio_object_01, NULL)
};

struct ChainEnemyMeshTrio3FlaggedNormalVertices25 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[1];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_1;
    Uint32 end;
} cosmic_wall_chain_enemy_model_trio_03_model_vertices = {
ASSET_cosmic_wall_chain_enemy_model_trio_03_model_vertices
};
size_assert(struct ChainEnemyMeshTrio3FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_03_model = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_03_model.inc"
    cosmic_wall_chain_enemy_model_trio_03_model_fields_0((Sint32 *)&cosmic_wall_chain_enemy_model_trio_03_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_03 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_object_03.inc"
    cosmic_wall_chain_enemy_model_trio_object_03_fields_0(&cosmic_wall_chain_enemy_model_trio_03_model, &cosmic_wall_chain_enemy_model_trio_object_02, NULL)
};

struct ChainEnemyMeshTrio4FlaggedNormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cosmic_wall_chain_enemy_model_trio_04_model_vertices = {
ASSET_cosmic_wall_chain_enemy_model_trio_04_model_vertices
};
size_assert(struct ChainEnemyMeshTrio4FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_04_model = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_04_model.inc"
    cosmic_wall_chain_enemy_model_trio_04_model_fields_0((Sint32 *)&cosmic_wall_chain_enemy_model_trio_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_04 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_object_04.inc"
    cosmic_wall_chain_enemy_model_trio_object_04_fields_0(&cosmic_wall_chain_enemy_model_trio_04_model, &cosmic_wall_chain_enemy_model_trio_object_03, NULL)
};

struct ChainEnemyMeshTrio5FlaggedNormalVertices31 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[21];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} cosmic_wall_chain_enemy_model_trio_05_model_vertices = {
ASSET_cosmic_wall_chain_enemy_model_trio_05_model_vertices
};
size_assert(struct ChainEnemyMeshTrio5FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_05_model = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_05_model.inc"
    cosmic_wall_chain_enemy_model_trio_05_model_fields_0((Sint32 *)&cosmic_wall_chain_enemy_model_trio_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_05 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_object_05.inc"
    cosmic_wall_chain_enemy_model_trio_object_05_fields_0(&cosmic_wall_chain_enemy_model_trio_05_model, &cosmic_wall_chain_enemy_model_trio_object_04, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_06 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_object_06.inc"
    cosmic_wall_chain_enemy_model_trio_object_06_fields_0(NULL, &cosmic_wall_chain_enemy_model_trio_object_05, &chain_enemy_chunk_object_21)
};

struct ChainEnemyMeshTrio7MixedNormalVertices16 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} cosmic_wall_chain_enemy_model_trio_07_model_vertices = {
ASSET_cosmic_wall_chain_enemy_model_trio_07_model_vertices
};
size_assert(struct ChainEnemyMeshTrio7MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL cosmic_wall_chain_enemy_model_trio_07_model = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_07_model.inc"
    cosmic_wall_chain_enemy_model_trio_07_model_fields_0((Sint32 *)&cosmic_wall_chain_enemy_model_trio_07_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_07 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_model_trio_object_07.inc"
    cosmic_wall_chain_enemy_model_trio_object_07_fields_0(&cosmic_wall_chain_enemy_model_trio_07_model, &cosmic_wall_chain_enemy_model_trio_object_06, NULL)
};

Sint16 chain_enemy_signed_halfword_11[1657] = {
ASSET_chain_enemy_signed_halfword_11
};
