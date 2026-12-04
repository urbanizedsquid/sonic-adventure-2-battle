#include "assets/stg08D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;

extern NJS_CNK_MODEL BulletGCTrailModel;

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg08D/B/ulletGCTrailObject.inc"
    ulletGCTrailObject_fields_0(&BulletGCTrailModel)
};

CCL_INFO BulletGCCollision[1] = {{
ASSET_BulletGCCollision
}};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

Sint16 security_hall_enemy_laser_flight_chunk_model_polygon_commands[170] __attribute__((aligned(8))) = {
ASSET_lbl_8_data_9D958
};

CnkDiffuseStream15 security_hall_vertex_list = {
ASSET_security_hall_vertex_list
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg08D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&security_hall_vertex_list, security_hall_enemy_laser_flight_chunk_model_polygon_commands)
};
