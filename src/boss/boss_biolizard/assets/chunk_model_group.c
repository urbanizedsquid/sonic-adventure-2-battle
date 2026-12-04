#include "assets/boss_last1D/chunk_model_group.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

extern Sint16 boss_last1_scene_short_values_04[34];
extern CnkNormalStream8 boss_last1_scene_vertices_04_02;
extern NJS_CNK_MODEL boss_last1_chunk_model_group_model_01;
extern Sint16 boss_last1_chunk_model_group_model_02_polygons[52];
extern CnkNormalStream14 boss_last1_chunk_model_group_02_vertices;
extern NJS_CNK_MODEL boss_last1_chunk_model_group_model_02;

NJS_CNK_MODEL boss_last1_chunk_model_group_model_01 = {
#include "assets/boss_last1D/boss_last1_chunk_model_group_model_01.inc"
    boss_last1_chunk_model_group_model_01_fields_0((Sint32*)&boss_last1_scene_vertices_04_02, boss_last1_scene_short_values_04)
};

Sint16 boss_last1_chunk_model_group_model_02_polygons[52] = {
ASSET_boss_last1_chunk_model_group_model_02_polygons
};

CnkNormalStream14 boss_last1_chunk_model_group_02_vertices = {
ASSET_boss_last1_chunk_model_group_02_vertices
};

NJS_CNK_MODEL boss_last1_chunk_model_group_model_02 = {
#include "assets/boss_last1D/boss_last1_chunk_model_group_model_02.inc"
    boss_last1_chunk_model_group_model_02_fields_0((Sint32*)&boss_last1_chunk_model_group_02_vertices, boss_last1_chunk_model_group_model_02_polygons)
};

extern NJS_CNK_MODEL boss_last1_chunk_model_group_model_02;
extern NJS_CNK_MODEL boss_last1_scene_model_02_02;
extern NJS_CNK_MODEL boss_last1_chunk_model_group_model_01;
extern NJS_CNK_MODEL boss_last1_scene_model_01_02;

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

ChunkPropModelTable ChunkPropModels = {
    {
        { { &boss_last1_chunk_model_group_model_02, &boss_last1_scene_model_02_02 } },
        { { &boss_last1_chunk_model_group_model_01, &boss_last1_scene_model_01_02 } },
    },
    0,
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";
char boss_last1_streak_archive_identifiers_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";
