#include "assets/stg34D/global_light_player_hits.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CnkPositionStream8Layout[(
    sizeof(CnkPositionStream8) == 108 &&
    offsetof(CnkPositionStream8, header) == 0 &&
    offsetof(CnkPositionStream8, range) == 4 &&
    offsetof(CnkPositionStream8, vertices) == 8 &&
    offsetof(CnkPositionStream8, end) == 104
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CnkPositionStream14Layout[(
    sizeof(CnkPositionStream14) == 180 &&
    offsetof(CnkPositionStream14, header) == 0 &&
    offsetof(CnkPositionStream14, range) == 4 &&
    offsetof(CnkPositionStream14, vertices) == 8 &&
    offsetof(CnkPositionStream14, end) == 176
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CnkNormalStream8Layout[(
    sizeof(CnkNormalStream8) == 204 &&
    offsetof(CnkNormalStream8, header) == 0 &&
    offsetof(CnkNormalStream8, range) == 4 &&
    offsetof(CnkNormalStream8, vertices) == 8 &&
    offsetof(CnkNormalStream8, end) == 200
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CnkNormalStream14Layout[(
    sizeof(CnkNormalStream14) == 348 &&
    offsetof(CnkNormalStream14, header) == 0 &&
    offsetof(CnkNormalStream14, range) == 4 &&
    offsetof(CnkNormalStream14, vertices) == 8 &&
    offsetof(CnkNormalStream14, end) == 344
) ? 1 : -1];
extern Sint16 stg34_resource_data[42];
extern CnkPositionStream14 cannons_core_sonic_scene_02_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_02;
extern Sint16 cannons_core_sonic_scene_model_03_polygons[34];
extern CnkNormalStream8 cannons_core_sonic_scene_03_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_03;
extern Sint16 cannons_core_sonic_scene_model_04_polygons[52];
extern CnkNormalStream14 cannons_core_sonic_scene_04_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_04;
extern CnkPositionStream8 cannons_core_sonic_scene_01_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_01;
extern Sint16 cannons_core_sonic_scene_model_02_polygons[78];

Sint16 stg34_resource_data[42] = {
ASSET_stg34_resource_data
};

CnkPositionStream8 cannons_core_sonic_scene_01_vertices = {
ASSET_cannons_core_sonic_scene_01_vertices
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_01.inc"
    cannons_core_sonic_scene_model_01_fields_0((Sint32*)&cannons_core_sonic_scene_01_vertices, stg34_resource_data)
};

Sint16 cannons_core_sonic_scene_model_02_polygons[78] = {
ASSET_cannons_core_sonic_scene_model_02_polygons
};

CnkPositionStream14 cannons_core_sonic_scene_02_vertices = {
ASSET_cannons_core_sonic_scene_02_vertices
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_02 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_02.inc"
    cannons_core_sonic_scene_model_02_fields_0((Sint32*)&cannons_core_sonic_scene_02_vertices, cannons_core_sonic_scene_model_02_polygons)
};

Sint16 cannons_core_sonic_scene_model_03_polygons[34] = {
ASSET_cannons_core_sonic_scene_model_03_polygons
};

CnkNormalStream8 cannons_core_sonic_scene_03_vertices = {
ASSET_cannons_core_sonic_scene_03_vertices
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_03 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_03.inc"
    cannons_core_sonic_scene_model_03_fields_0((Sint32*)&cannons_core_sonic_scene_03_vertices, cannons_core_sonic_scene_model_03_polygons)
};

Sint16 cannons_core_sonic_scene_model_04_polygons[52] = {
ASSET_cannons_core_sonic_scene_model_04_polygons
};

CnkNormalStream14 cannons_core_sonic_scene_04_vertices = {
ASSET_cannons_core_sonic_scene_04_vertices
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_04 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_04.inc"
    cannons_core_sonic_scene_model_04_fields_0((Sint32*)&cannons_core_sonic_scene_04_vertices, cannons_core_sonic_scene_model_04_polygons)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    /* Green Forest appends two additional zero entries. */
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

ChunkPropModelTable stg34_chunk_prop_display_pointer_table = {
    {
        { { &cannons_core_sonic_scene_model_04, &cannons_core_sonic_scene_model_02 } },
        { { &cannons_core_sonic_scene_model_03, &cannons_core_sonic_scene_model_01 } },
    },
    0,
};

s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};
s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};
