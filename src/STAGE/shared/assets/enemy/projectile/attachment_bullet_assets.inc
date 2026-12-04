#include "assets/stg32D/attachment_bullet_assets.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
size_assert(CnkNormalStream5, 132);

extern NJS_CNK_MODEL BulletGCModel;

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg32D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

Sint16 BulletGCTrailModel_polygon_commands[40] = {
ASSET_BulletGCTrailModel_polygon_commands
};

CnkNormalStream5 meteor_herd_attachment_bullet_vertices = {
ASSET_meteor_herd_attachment_bullet_vertices
};

NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg32D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&meteor_herd_attachment_bullet_vertices, BulletGCTrailModel_polygon_commands)
};

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg32D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";
char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";
