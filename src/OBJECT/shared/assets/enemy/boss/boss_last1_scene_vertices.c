#include "assets/boss_last1D/boss_last1_scene_vertices.inc"
#include "assets/stg44D/boss_last1_scene_vertices.inc"

#include <samt/core.h>
#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8)==108)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14)==180)?1:-1];
#include "OBJECT/chunk_normal_stream8.h"
extern Sint16 boss_last1_scene_short_values_02[42];
extern CnkPositionStream8 boss_last1_scene_vertices_02_02;
extern NJS_CNK_MODEL boss_last1_scene_model_01_02;
extern Sint16 boss_last1_scene_short_values_03[78];
extern CnkPositionStream14 boss_last1_scene_vertices_03_02;
extern NJS_CNK_MODEL boss_last1_scene_model_02_02;
extern Sint16 boss_last1_scene_short_values_04[34];
extern CnkNormalStream8 boss_last1_scene_vertices_04_02;

Sint16 boss_last1_scene_short_values_02[42] = {
ASSET_boss_last1_scene_short_values_02
};

CnkPositionStream8 boss_last1_scene_vertices_02_02 = {
ASSET_boss_last1_scene_vertices_02_02
};

NJS_CNK_MODEL boss_last1_scene_model_01_02 = {
#include "assets/boss_last1D/boss_last1_scene_model_01_02.inc"
    boss_last1_scene_model_01_02_fields_0((Sint32*)&boss_last1_scene_vertices_02_02, boss_last1_scene_short_values_02)
};

Sint16 boss_last1_scene_short_values_03[78] = {
ASSET_boss_last1_scene_short_values_03
};

CnkPositionStream14 boss_last1_scene_vertices_03_02 = {
ASSET_boss_last1_scene_vertices_03_02
};

NJS_CNK_MODEL boss_last1_scene_model_02_02 = {
#include "assets/boss_last1D/boss_last1_scene_model_02_02.inc"
    boss_last1_scene_model_02_02_fields_0((Sint32*)&boss_last1_scene_vertices_03_02, boss_last1_scene_short_values_03)
};

Sint16 boss_last1_scene_short_values_04[34] = {
ASSET_boss_last1_scene_short_values_04
};

CnkNormalStream8 boss_last1_scene_vertices_04_02 = {
ASSET_boss_last1_scene_vertices_04_02
};
