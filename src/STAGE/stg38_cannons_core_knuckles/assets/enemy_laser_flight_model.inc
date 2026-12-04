#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

Sint16 CannonsCoreKnucklesEnemyLaserSignedShortValues[170] = {
ASSET_CannonsCoreKnucklesEnemyLaserSignedShortValues
};

CnkDiffuseStream15 CannonsCoreKnucklesEnemyLaserVertices = {
ASSET_CannonsCoreKnucklesEnemyLaserVertices
};

NJS_CNK_MODEL enemy_laser_draw_flight_model = {
#include "assets/stg38D/shared_expanding_projectile_models_chunk_models_copy_1.inc"
    shared_expanding_projectile_models_chunk_models_copy_1_fields_0((Sint32 *)&CannonsCoreKnucklesEnemyLaserVertices, CannonsCoreKnucklesEnemyLaserSignedShortValues)
};
