#include "assets/stg30D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"

#include "samt/sonic/c_colli/ccl_info.h"

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg30D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";
