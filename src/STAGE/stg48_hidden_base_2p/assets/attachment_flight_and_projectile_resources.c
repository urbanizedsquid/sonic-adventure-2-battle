#include "assets/stg48D/attachment_flight_and_projectile_resources.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"



typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[18];
    } strip;
} AttachmentUvProgram;
typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[5];
    Uint32 end;
} CnkVertexNormal5;



AttachmentUvProgram hidden_base_2p_attachment_flight_and_projectile_attachment_uv_program = {
ASSET_hidden_base_2p_attachment_flight_and_projectile_attachment_uv_program
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg48D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&hidden_base_2p_attachment_flight_and_projectile_attachment_uv_program, NULL, NULL, NULL)
};

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
ASSET_enemy_bomb_collision_shapes_01
};

CCL_INFO enemy_bomb_collision_shapes_02[3] = {
ASSET_enemy_bomb_collision_shapes_02
};

CCL_INFO enemy_bomb_collision_shapes_03[4] = {
ASSET_enemy_bomb_collision_shapes_03
};

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";

char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";

char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char TextureNameENEMY5[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME hidden_base_2p_attachment_flight_and_projectile_texture_names[1] = {
    { TextureNameENEMY5, 0x0u, 0 },
};

NJS_TEXLIST hidden_base_2p_attachment_flight_and_projectile_texture_list = { hidden_base_2p_attachment_flight_and_projectile_texture_names, 1 };

Sint16 hidden_base_2p_attachment_flight_and_projectile_01_model_polygons[84] = {
ASSET_hidden_base_2p_attachment_flight_and_projectile_01_model_polygons
};

CnkDiffuseStream13 hidden_base_2p_attachment_flight_and_projectile_01_vertices = {
ASSET_hidden_base_2p_attachment_flight_and_projectile_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_attachment_flight_and_projectile_01_model = {
#include "assets/stg48D/hidden_base_2p_attachment_flight_and_projectile_01_model.inc"
    hidden_base_2p_attachment_flight_and_projectile_01_model_fields_0((Sint32 *)&hidden_base_2p_attachment_flight_and_projectile_01_vertices, hidden_base_2p_attachment_flight_and_projectile_01_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_attachment_flight_and_projectile_object_01 = {
#include "assets/stg48D/hidden_base_2p_attachment_flight_and_projectile_object_01.inc"
    hidden_base_2p_attachment_flight_and_projectile_object_01_fields_0(&hidden_base_2p_attachment_flight_and_projectile_01_model, NULL, NULL)
};

Sint16 hidden_base_2p_attachment_flight_and_projectile_02_model_polygons[40] = {
ASSET_hidden_base_2p_attachment_flight_and_projectile_02_model_polygons
};

CnkVertexNormal5 hidden_base_2p_attachment_flight_and_projectile_02_model_vertices = {
ASSET_hidden_base_2p_attachment_flight_and_projectile_02_model_vertices
};

NJS_CNK_MODEL hidden_base_2p_attachment_flight_and_projectile_02_model = {
#include "assets/stg48D/hidden_base_2p_attachment_flight_and_projectile_02_model.inc"
    hidden_base_2p_attachment_flight_and_projectile_02_model_fields_0((Sint32 *)&hidden_base_2p_attachment_flight_and_projectile_02_model_vertices, hidden_base_2p_attachment_flight_and_projectile_02_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_attachment_flight_and_projectile_object_02 = {
#include "assets/stg48D/hidden_base_2p_attachment_flight_and_projectile_object_02.inc"
    hidden_base_2p_attachment_flight_and_projectile_object_02_fields_0(&hidden_base_2p_attachment_flight_and_projectile_02_model, NULL, NULL)
};

CCL_INFO hidden_base_2p_attachment_flight_and_projectile_collision_shapes[1] = {
ASSET_hidden_base_2p_attachment_flight_and_projectile_collision_shapes
};

char hidden_base_2p_attachment_flight_and_projectile_e_bultex_name[9] __attribute__((aligned(4))) = "E_BULTEX";

char hidden_base_2p_attachment_flight_and_projectile_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

char hidden_base_2p_attachment_flight_and_projectile_enemybulletexecutor_name[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";
