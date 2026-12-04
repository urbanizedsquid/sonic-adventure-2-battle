#include "assets/stg10D/bullet_chunk_model.inc"
#include "assets/stg10D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg44D .data[0xAA5F8,0xAA6E4), generated from frozen typed CNK geometry. */
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef char CheckVertexNormal5[(sizeof(CnkVertexNormal5) == 132) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */

extern NJS_CNK_MODEL BulletGCTrailModel;

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

extern Sint16 metal_harbor_enemy_laser_flight_chunk_model_polygon_commands[170];
extern CnkDiffuseStream15 metal_harbor_stage_motion_continuation_vertex_commands;
extern NJS_CNK_MODEL EnemyLaserFlightChunkModel;

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg10D/Bu/lletGCTrailObject.inc"
    lletGCTrailObject_fields_0(&BulletGCTrailModel)
};

CCL_INFO BulletGCCollision = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

Sint16 metal_harbor_enemy_laser_flight_chunk_model_polygon_commands[170] __attribute__((aligned(8))) = {
ASSET_lbl_10_data_1A5EF8
};

CnkDiffuseStream15 metal_harbor_stage_motion_continuation_vertex_commands = {
ASSET_metal_harbor_stage_motion_continuation_vertex_commands
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg10D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&metal_harbor_stage_motion_continuation_vertex_commands, metal_harbor_enemy_laser_flight_chunk_model_polygon_commands)
};
