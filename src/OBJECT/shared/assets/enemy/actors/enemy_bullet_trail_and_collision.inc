#include "assets/stg44D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg44D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";
