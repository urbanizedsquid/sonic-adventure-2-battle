#include "assets/boss_bigbogyD/span_9d7d8.inc"
#include "assets/stg11D/span_9d7d8.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg44D .data[0xAA5F8,0xAA6E4), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[5];
    Uint32 end;
} CnkVertexNormal5;
typedef char CheckVertexNormal5[(sizeof(CnkVertexNormal5) == 132) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 BulletGCTrailModel_polygon_commands[40] = {
ASSET_BulletGCTrailModel_polygon_commands
};

CnkVertexNormal5 shared_cnk_vertex_normal5_records = {
ASSET_shared_cnk_vertex_normal5_records
};
NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/boss_bigbogyD/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&shared_cnk_vertex_normal5_records, BulletGCTrailModel_polygon_commands)
};
