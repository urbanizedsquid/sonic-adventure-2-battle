#include "assets/stg00D/expanding_projectile_models.inc"
#include "assets/stg03D/green_forest_expanding_projectile_assets_signed_halfwords.inc"
#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg03D/expanding_projectile.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
extern Sint16 basic_test_expanding_projectile_models_signed_halfwords_1[170];
extern CnkDiffuseStream15 basic_test_expanding_projectile_models_vertex_list_1;
extern NJS_CNK_MODEL enemy_laser_draw_flight_model;
extern Sint16 basic_test_expanding_projectile_models_signed_halfwords_2[100];
extern CnkDiffuseStream24 basic_test_expanding_projectile_models_vertex_list_2;
extern NJS_CNK_MODEL EnemyLaserExecutorSpawnChunkModel;
extern char basic_test_enemy5_label_3[7];
extern NJS_TEXNAME basic_test_expanding_projectile_models_texture_names[1];
extern NJS_TEXLIST EnemyLaserExecutorTextureList;

Sint16 basic_test_expanding_projectile_models_signed_halfwords_1[170] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 basic_test_expanding_projectile_models_vertex_list_1 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL enemy_laser_draw_flight_model = {
#include "assets/stg00D/shared_expanding_projectile_models_chunk_models_copy_1.inc"
    shared_expanding_projectile_models_chunk_models_copy_1_fields_0((Sint32*)&basic_test_expanding_projectile_models_vertex_list_1, basic_test_expanding_projectile_models_signed_halfwords_1)
};

Sint16 basic_test_expanding_projectile_models_signed_halfwords_2[100] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 basic_test_expanding_projectile_models_vertex_list_2 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserExecutorSpawnChunkModel = {
#include "assets/stg00D/shared_expanding_projectile_resources_chunk_models_copy_4.inc"
    shared_expanding_projectile_resources_chunk_models_copy_4_fields_0((Sint32*)&basic_test_expanding_projectile_models_vertex_list_2, basic_test_expanding_projectile_models_signed_halfwords_2)
};

char basic_test_enemy5_label_3[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME basic_test_expanding_projectile_models_texture_names[1] = {
#include "assets/stg00D/basic_test_expanding_projectile_models_texture_names.inc"
    { basic_test_expanding_projectile_models_texture_names_fields_0(basic_test_enemy5_label_3) },
};

NJS_TEXLIST EnemyLaserExecutorTextureList = {
#include "assets/stg00D/shared_expanding_projectile_resources_texture_lists_copy_3.inc"
    shared_expanding_projectile_resources_texture_lists_copy_3_fields_0(basic_test_expanding_projectile_models_texture_names)
};

CCL_INFO EnemyLaserExecutorCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_3
};
