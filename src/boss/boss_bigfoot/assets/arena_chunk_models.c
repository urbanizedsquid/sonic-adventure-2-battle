#include "assets/boss_bigfootD/arena_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
size_assert(CnkPositionStream8, 108);

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
size_assert(CnkPositionStream14, 180);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

Sint16 big_foot_arena_chunk_models_chunk_model_1_polygon_list[42] = {
ASSET_big_foot_arena_chunk_models_chunk_model_1_polygon_list
};

CnkPositionStream8 big_foot_arena_chunk_models_vertex_list_1 = {
ASSET_big_foot_arena_chunk_models_vertex_list_1
};

NJS_CNK_MODEL big_foot_arena_chunk_models_chunk_model_1 = {
#include "assets/boss_bigfootD/big_foot_arena_chunk_models_chunk_model_1.inc"
    big_foot_arena_chunk_models_chunk_model_1_fields_0((Sint32*)&big_foot_arena_chunk_models_vertex_list_1, big_foot_arena_chunk_models_chunk_model_1_polygon_list)
};

Sint16 big_foot_arena_chunk_models_chunk_model_2_polygon_list[78] = {
ASSET_big_foot_arena_chunk_models_chunk_model_2_polygon_list
};

CnkPositionStream14 big_foot_arena_chunk_models_vertex_list_2 = {
ASSET_big_foot_arena_chunk_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_arena_chunk_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_arena_chunk_models_chunk_model_2.inc"
    big_foot_arena_chunk_models_chunk_model_2_fields_0((Sint32*)&big_foot_arena_chunk_models_vertex_list_2, big_foot_arena_chunk_models_chunk_model_2_polygon_list)
};

Sint16 big_foot_arena_linked_chunk_models_chunk_model_1_polygon_list[34] = {
ASSET_big_foot_arena_linked_chunk_models_chunk_model_1_polygon_list
};

CnkNormalStream8 big_foot_arena_chunk_models_vertex_list_3 = {
ASSET_big_foot_arena_chunk_models_vertex_list_3
};

#include "assets/boss_bigfootD/arena_linked_c.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

size_assert(CnkNormalStream8, 204);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);


extern CnkNormalStream8 big_foot_arena_chunk_models_vertex_list_3;
extern Sint16 big_foot_arena_linked_chunk_models_chunk_model_1_polygon_list[];

NJS_CNK_MODEL big_foot_arena_linked_chunk_models_chunk_model_1 = {
#include "assets/boss_bigfootD/big_foot_arena_linked_chunk_models_chunk_model_1.inc"
    big_foot_arena_linked_chunk_models_chunk_model_1_fields_0((Sint32*)&big_foot_arena_chunk_models_vertex_list_3, big_foot_arena_linked_chunk_models_chunk_model_1_polygon_list)
};

Sint16 big_foot_arena_linked_chunk_models_chunk_model_2_polygon_list[52] = {
ASSET_big_foot_arena_linked_chunk_models_chunk_model_2_polygon_list
};

CnkNormalStream14 big_foot_arena_linked_chunk_models_vertex_list = {
ASSET_big_foot_arena_linked_chunk_models_vertex_list
};

NJS_CNK_MODEL big_foot_arena_linked_chunk_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_arena_linked_chunk_models_chunk_model_2.inc"
    big_foot_arena_linked_chunk_models_chunk_model_2_fields_0((Sint32*)&big_foot_arena_linked_chunk_models_vertex_list, big_foot_arena_linked_chunk_models_chunk_model_2_polygon_list)
};

extern NJS_CNK_MODEL big_foot_arena_linked_chunk_models_chunk_model_2;
extern NJS_CNK_MODEL big_foot_arena_chunk_models_chunk_model_2;
extern NJS_CNK_MODEL big_foot_arena_linked_chunk_models_chunk_model_1;
extern NJS_CNK_MODEL big_foot_arena_chunk_models_chunk_model_1;

NJS_CNK_MODEL *ChunkPropModels[5] = {
#include "assets/boss_bigfootD/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&big_foot_arena_linked_chunk_models_chunk_model_2, &big_foot_arena_chunk_models_chunk_model_2, &big_foot_arena_linked_chunk_models_chunk_model_1, &big_foot_arena_chunk_models_chunk_model_1),
};

char StreakGCTaskName[] = {
ASSET_StreakGCTaskName
};
